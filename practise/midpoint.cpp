#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>
#include <iostream>

using namespace std;

int n;


void init()
{
	glClearColor(1.0, 1.0, 1.0, 0.0); //sets background color
	glMatrixMode(GL_PROJECTION); //sets the projection matrix
    glLoadIdentity();
	gluOrtho2D(0, 500, 0, 500); //defines the 2d orthographic projection
}

// void plot(int x, int y){
//     glVertex2i((x+xc),(y+yc));
//     glVertex2i(-(x+xc),(y+yc));
//     glVertex2i((x+xc),-(y+yc));
//     glVertex2i(-(x+xc),-(y+yc));

//     glVertex2i((y+yc),(x+xc));
//     glVertex2i((y+yc),-(x+xc));
//     glVertex2i(-(y+yc),(x+xc));
//     glVertex2i(-(y+yc),-(x+xc));
// }

void plot(int x, int y){
    glVertex2i(x,y);
    glVertex2i(x,-y);
    glVertex2i(-x,y);
    glVertex2i(-x,-y);
    glVertex2i(y,-x);
    glVertex2i(-y,x);
    glVertex2i(-y,-x);
    glVertex2i(y,x);
}

void drawCircle(int x, int y, int r){
    int xc=0,yc=r;
    float p = 1-r;

    while(xc <= yc){
        if(p<0){
            p = p + 1 + 2*(xc+1);
        }
        else{
            p = p + 1 + 2*(xc+1) - yc*2;
            yc--;
        }
        xc++;
        plot(xc+x,yc+y);
    }
}

void display(){
    glClear(GL_COLOR_BUFFER_BIT); //clears the screen
    glColor3f(1,0,0);
    glPointSize(4);

    cout<<"How Many Cirles?\n";
    cin>>n;

	glBegin(GL_POINTS); //begins the drawing
    for(int i=0; i<n; i++){
        cout<<"Enter the radius\n";
        int ra; cin>>ra;
        cout<<"Cordinates?\n";
        int xp,yp; cin>>xp>>yp;
        drawCircle(xp,yp,ra);
    }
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