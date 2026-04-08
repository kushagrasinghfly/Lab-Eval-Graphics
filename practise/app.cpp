#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>
#include <cmath>

int deg = 30;

void init()
{
	glClearColor(1.0, 1.0, 1.0, 0.0); //sets background color
	glMatrixMode(GL_PROJECTION); //sets the projection matrix
	gluOrtho2D(-10,50,-10,50); //defines the 2d orthographic projection
}

void ladder(){
    glClear(GL_COLOR_BUFFER_BIT); //clears the screen
    glColor3f(1,0,0);
    glLineWidth(4);

	glBegin(GL_LINES); //begins the drawing
        glVertex2i(0,0);
        glVertex2i(0,5);
	glEnd(); 

    float angle = (float) (deg * 3.147) /180;

    int nx1 = 0*cos(angle) - 5*sin(angle);
    int ny1 = 0*sin(angle) + 5*cos(angle);

    glColor3f(0,1,1);
    glLineWidth(4);

	glBegin(GL_LINES); //begins the drawing
        glVertex2i(0,0);
        glVertex2i(nx1,ny1);
	glEnd(); 

	glFlush();  //ensures everything is rendered
}

void display(){
    glClear(GL_COLOR_BUFFER_BIT); //clears the screen
    ladder();
}

int main(int argc, char **argv)
{
	glutInit(&argc, argv); //initialises glut
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(500, 500);
	glutCreateWindow("Window Name");
	init();
	glutDisplayFunc(display);
	glutMainLoop();
	return 0;
}