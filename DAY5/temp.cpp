#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>

void init()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, 500.0, 0.0, 500.0);
}

void ladder(){
	glVertex2i(10,0);
	glVertex2i(10,200);
}
void display()
{
	glClear(GL_COLOR_BUFFER_BIT);

	glBegin(GL_LINE_STRIP);
	glColor3f(1,0,0);
	glPointSize(5);
	
	ladder();
	
	glEnd();
	glFlush();
}

int main(int argc, char **argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(500, 500);
	glutCreateWindow("Draw Line Example");
	init();
	glutDisplayFunc(display);
	glutMainLoop();
	return 0;
}
