#include "lineDrawing.h"
#include "tgaimage.h"
#include "math.h"
#ifndef LINE_DRAWING_H
#define LINE_DRAWING_H
#endif

using namespace std;

Line::Line(int x1, int y1, int x2, int y2, TGAColor color, TGAImage& image) {
    
    //Calculates horizontal distance between point A and point B
    int dx = abs(x2 - x1);
    //Calculates vertical distance between point A and point B
    int dy = abs(y2 - y1);

    bool isSteep = dx < dy;
    if (isSteep) {
        // swap x and y for slopes > 1
        // ex. A(4,2) and B(10,6) become
        // A(2,4) and B(6,10)
        swap(x1, y1);
        swap(x2, y2);
    }
    
    //y=mx+b
    const float slope = dy/dx;

    //Accumulates 'error' everytime slope is added
    float mathY;

    //Goes through every horizontal pixel between A and B
    //Can only go from left to right;
    for (int x = x1; x <= dx; x++) {
        
    }

}