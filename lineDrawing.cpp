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
        swap(x1, y1);
        swap(x2, y2);
    }

    if (x1 > x2) {
        // swap A and B if A is to the right of B
        swap(x1, x2);
        swap(y1, y2);
    }
    //TO IMPLEMENT: IF DX == 0, THEN SLOPE IS INFINITE, AND WE NEED TO DRAW A VERTICAL LINE.

    //Recalculates horizontal distance between point A and point B
    dx = abs(x2 - x1);
    //Recalculates vertical distance between point A and point B
    dy = abs(y2 - y1);

    //If dx and dy are both 0, then A and B are the same point, so we just draw a single pixel
    if (dx == 0 && dy == 0) {
        image.set(x1, y1, color);
        return;
    }
    
    const float slope = static_cast<float>(dy) / dx;

    int y = y1;
    //Accumulates the slope to determine when to increment y
    float error = 0.0f;

    //Determines whether to increment or decrement y when slope is added to error
    //If slope is positive, y will increment, if slope is negative, y will decrement
    int ystep;
    if (y1 < y2) {
        ystep = 1;
    } else {
        ystep = -1;
    }


    //Goes through every horizontal pixel between A and B
    //Can only go from left to right;
    for (int x = x1; x <= x2; x++) {

        //Accumulates 'error' everytime slope is added
        if (isSteep) {
            image.set(y, x, color);
        } else {
            image.set(x, y, color);
        }
        error += slope;

        if (error >= 0.5f) {
            y += ystep;
            error -= 1.0f;
        }
    }

}