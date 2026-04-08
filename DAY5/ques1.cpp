#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>
#include<cmath>
#include<iostream>

using namespace std;

void init()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glMatrixMode(GL_PROJECTION);
	gluOrtho2D(-250, 250, -250, 250);
}

void rotateLadder(int xc1, int yc1, int degrees){
	glColor3f(1,0,0);
	glLineWidth(5);

	double rad = degrees * (3.14 / 180.0);

	int nx = xc1 * cos(rad) - yc1 * sin(rad);
	int ny = xc1 * sin(rad) + yc1 * cos(rad);

	glVertex2i(0, 0);
	glVertex2i(nx, ny);	


	glColor3f(0,0,1);
	glLineWidth(5);
	glVertex2i(0+50, 0+40);
	glVertex2i(nx+50, ny+40);	

}

void ladder(){
	glColor3f(0,1,0);
	glLineWidth(5);

	glVertex2i(0, 0);
	glVertex2i(0, 100);
	rotateLadder(0,100, 30);
}

void display()
{
	glClear(GL_COLOR_BUFFER_BIT);

	

	glBegin(GL_LINES);
	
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
