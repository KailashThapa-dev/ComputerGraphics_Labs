#include <GL/freeglut.h>

float angle = 0.0;

// Draw a colored cube
void drawCube() {
    glBegin(GL_QUADS);
    
    // Front face (z = 1.0)
    glColor3f(1,0,0); glVertex3f(-1, -1, 1);
    glColor3f(1,0,0); glVertex3f(1, -1, 1);
    glColor3f(1,0,0); glVertex3f(1, 1, 1);
    glColor3f(1,0,0); glVertex3f(-1, 1, 1);
    
    // Back face (z = -1.0)
    glColor3f(0,1,0); glVertex3f(-1, -1, -1);
    glColor3f(0,1,0); glVertex3f(-1, 1, -1);
    glColor3f(0,1,0); glVertex3f(1, 1, -1);
    glColor3f(0,1,0); glVertex3f(1, -1, -1);
    
    // Left face
    glColor3f(0,0,1); glVertex3f(-1, -1, -1);
    glColor3f(0,0,1); glVertex3f(-1, -1, 1);
    glColor3f(0,0,1); glVertex3f(-1, 1, 1);
    glColor3f(0,0,1); glVertex3f(-1, 1, -1);
    
    // Right face
    glColor3f(1,1,0); glVertex3f(1, -1, -1);
    glColor3f(1,1,0); glVertex3f(1, 1, -1);
    glColor3f(1,1,0); glVertex3f(1, 1, 1);
    glColor3f(1,1,0); glVertex3f(1, -1, 1);
    
    // Top face
    glColor3f(1,0,1); glVertex3f(-1, 1, -1);
    glColor3f(1,0,1); glVertex3f(-1, 1, 1);
    glColor3f(1,0,1); glVertex3f(1, 1, 1);
    glColor3f(1,0,1); glVertex3f(1, 1, -1);
    
    // Bottom face
    glColor3f(0,1,1); glVertex3f(-1, -1, -1);
    glColor3f(0,1,1); glVertex3f(1, -1, -1);
    glColor3f(0,1,1); glVertex3f(1, -1, 1);
    glColor3f(0,1,1); glVertex3f(-1, -1, 1);
    
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();
    
    glTranslatef(0.0, 0.0, -7.0); // Move cube away from camera
    glRotatef(angle, 1, 1, 1);    // Rotate cube
    
    drawCube();
    
    glutSwapBuffers();
}

void timer(int value) {
    angle += 1.0;
    if(angle > 360) angle = 0;
    glutPostRedisplay();
    glutTimerFunc(16, timer, 0);
}

int main(int argc, char **argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(800, 600);
    glutCreateWindow("OpenGL Back-Face Removal");
    
    glEnable(GL_DEPTH_TEST);   // Enable depth testing
    glEnable(GL_CULL_FACE);    // Enable face culling
    glCullFace(GL_BACK);       // Cull back faces
    glFrontFace(GL_CCW);       // Counter-clockwise front
    
    glutDisplayFunc(display);
    glutTimerFunc(0, timer, 0);
    
    glutMainLoop();
    return 0;
}

