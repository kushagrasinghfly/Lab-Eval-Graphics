#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>
#include <cmath>
#include <iostream>

using namespace std;

void init()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(-250, 250, -250, 250);
}

// Reflection function
void reflectLine(int x1, int y1, int x2, int y2)
{
	// Original Line
	glColor3f(0,1,0);
	glVertex2i(x1, y1);
	glVertex2i(x2, y2);

	// Reflection about X-axis
	int rx1 = x1;
	int ry1 = -y1;

	int rx2 = x2;
	int ry2 = -y2;

	glColor3f(1,0,0);
	glVertex2i(rx1, ry1);
	glVertex2i(rx2, ry2);

	// Reflection about Y-axis
	int ryx1 = -rx1;
	int ryy1 = ry1;

	int ryx2 = -rx2;
	int ryy2 = ry2;

	glColor3f(0,0,1);
	glVertex2i(ryx1, ryy1);
	glVertex2i(ryx2, ryy2);
}

void display()
{
	glClear(GL_COLOR_BUFFER_BIT);

	glLineWidth(5);
	glBegin(GL_LINES);

	// Original line endpoints
	reflectLine(50, 50, 150, 100);

	glEnd();
	glFlush();
}

int main(int argc, char **argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(500, 500);
	glutCreateWindow("Reflection of Line (Manual)");

	init();
	glutDisplayFunc(display);
	glutMainLoop();

	return 0;
}