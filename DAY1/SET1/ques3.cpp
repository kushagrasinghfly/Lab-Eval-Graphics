#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>

void init()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glMatrixMode(GL_PROJECTION);
	gluOrtho2D(0.0, 500.0, 0.0, 500.0);
}

void display()
{
	glClear(GL_COLOR_BUFFER_BIT);

	glColor3f(1,0,0);
	glPointSize(5);

	
	glBegin(GL_LINE_STRIP);
	
	for(int i=100; i<=500; i+=50){
		glVertex2i(i, 50);
		glVertex2i(i+25, 30);
        glVertex2i(i+50, 50);
	}
	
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
