#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>

float sx = 1.5f, sy = 1.5f, sz = 1.5f;

float pyramid[5][3] = {
    {-1, -1, -1},
    { 1, -1, -1},
    { 1, -1,  1},
    {-1, -1,  1},
    { 0,  1,  0}
};

float sPyramid[5][3];

void scalePyramid() {
    for (int i = 0; i < 5; i++) {
        sPyramid[i][0] = pyramid[i][0] * sx;
        sPyramid[i][1] = pyramid[i][1] * sy;
        sPyramid[i][2] = pyramid[i][2] * sz;
    }
}

void drawPyramid(float v[5][3]) {
    glBegin(GL_LINE_LOOP);
    glVertex3fv(v[0]);
    glVertex3fv(v[1]);
    glVertex3fv(v[2]);
    glVertex3fv(v[3]);
    glEnd();

    glBegin(GL_LINES);
    glVertex3fv(v[0]); glVertex3fv(v[4]);
    glVertex3fv(v[1]); glVertex3fv(v[4]);
    glVertex3fv(v[2]); glVertex3fv(v[4]);
    glVertex3fv(v[3]); glVertex3fv(v[4]);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glLoadIdentity();
    glTranslatef(0, 0, -8);

    glColor3f(1, 0, 0);
    drawPyramid(pyramid);

    glColor3f(0, 1, 0);
    drawPyramid(sPyramid);

    glutSwapBuffers();
}

void init() {
    glEnable(GL_DEPTH_TEST);
    glClearColor(0, 0, 0, 1);
    scalePyramid();
}

void reshape(int w, int h) {
    glViewport(0, 0, w, h);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    float aspect = (float)w / h;

    if (w <= h)
        glFrustum(-1, 1, -1/aspect, 1/aspect, 1, 100);
    else
        glFrustum(-1*aspect, 1*aspect, -1, 1, 1, 100);

    glMatrixMode(GL_MODELVIEW);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(800, 600);
    glutCreateWindow("3D Scaling of Pyramid (Mathematical)");

    init();

    glutDisplayFunc(display);
    glutReshapeFunc(reshape);

    glutMainLoop();
    return 0;
}