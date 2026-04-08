#include <GLUT/glut.h>
#include <iostream>
#include <cmath>
using namespace std;

void triangle() {
    int x1 = 0, y1 = 50;
    int x2 = 50, y2 = 50;
    int x3 = 50, y3 = 0;
    
   //ROTATE ABOUT ORIGIN
    float angle1 = 30 * 3.14 / 180.0;
    
    float newX1 = x1*cos(angle1) - y1*sin(angle1);
    float newY1 = x1*sin(angle1) + y1*cos(angle1);
    
    float newX2 = x2*cos(angle1) - y2*sin(angle1);
    float newY2 = x2*sin(angle1) + y2*cos(angle1);
    
    float newX3 = x3*cos(angle1) - y3*sin(angle1);
    float newY3 = x3*sin(angle1) + y3*cos(angle1);
    
    //ROTATE ABOUT POINT(5,2)
    int x = 5, y = 2;
    int x_1 = 0 + x, y_1 = 50 + y;
    int x_2 = 50 + x, y_2 = 50 + y;
    int x_3 = 50 + x, y_3 = 0 + y;
    
    float angle2 = 45 * 3.14 / 180.0;
    
    float new_X1 = x_1*cos(angle2) - y_1*sin(angle2);
    float new_Y1 = x_1*sin(angle2) + y_1*cos(angle2);
    
    float new_X2 = x_2*cos(angle2) - y_2*sin(angle2);
    float new_Y2 = x_2*sin(angle2) + y_2*cos(angle2);
    
    float new_X3 = x_3*cos(angle2) - y_3*sin(angle2);
    float new_Y3 = x_3*sin(angle2) + y_3*cos(angle2);
    
    new_X1 -= x;
    new_Y1 -= y;
    
    new_X2 -= x;
    new_Y2 -= y;
    
    new_X3 -= x;
    new_Y3 -= y;
    
    glBegin(GL_LINE_LOOP);
    	glColor3f(1, 0, 0);
    	glVertex2i(newX1, newY1);
    	glVertex2i(newX2, newY2);
    	glVertex2i(newX3, newY3);	
    glEnd();
    
    glBegin(GL_LINE_LOOP);
    	glColor3f(1, 1, 1);
    	glVertex2i(x1, y1);
    	glVertex2i(x2, y2);
    	glVertex2i(x3, y3);	
    glEnd();
    
    glBegin(GL_LINE_LOOP);
    	glColor3f(0, 1, 0);
    	glVertex2i(new_X1, new_Y1);
    	glVertex2i(new_X2, new_Y2);
    	glVertex2i(new_X3, new_Y3);	
    glEnd();
    
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    
    triangle();
    glFlush();
}

void init() {
    glClearColor(0, 0, 0, 0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-50, 100, -50, 100);
}


int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutCreateWindow("Transformations");

    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}

