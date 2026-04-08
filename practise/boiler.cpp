#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>
#include <cmath>

void init()
{
	glClearColor(1.0, 1.0, 1.0, 0.0); //sets background color
	glMatrixMode(GL_PROJECTION); //sets the projection matrix
	gluOrtho2D(-250, 250, -250, 250); //defines the 2d orthographic projection
}

void drawCircle(int xc, int yc, int rx, int ry){
    for(int i=0; i<200; i++){
        float angle = 2*(3.147*i)/200;
        float x = xc+ rx +rx*cos(angle);
        float y = yc+ ry +ry*sin(angle);
        glVertex2i(x,y);
    }
}

void display(){
    glClear(GL_COLOR_BUFFER_BIT); //clears the screen
    glColor3f(0,0,0);
    glLineWidth(4);

	glBegin(GL_LINE_LOOP); //begins the drawing
    drawCircle(0,0,100,50);
	glEnd(); 
	glFlush();  //ensures everything is rendered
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