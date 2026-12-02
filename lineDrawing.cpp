#include "lineDrawing.h"
#include "tgaimage.h"
#ifndef LINE_DRAWING_H
#define LINE_DRAWING_H
#endif

Vertex::Vertex() {
    Vertex::x = 0;
    Vertex::y = 0;
}

Vertex::Vertex(int x, int y) {
    Vertex::x = x;
    Vertex::y = y;
}

Line::Line(Vertex a, Vertex b, TGAColor color) {
    Line::a = a;
    Line::b = b;
    Line::color = color;
    
}