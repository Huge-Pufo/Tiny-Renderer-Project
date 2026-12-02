#include "tgaimage.h"
#pragma once

//Keeps each vertex as an object
struct Vertex {
    //Stores the vertex coordinate in the 3d world
    int x;
    int y;

    //Creates a vertex object with (0,0) coordinates
    Vertex();
    
    //Creates a vertex object with (x,y) coordinates
    Vertex(int x, int y);
};

//This will be used to sktech the wireframe of a 3D model
//keeps lines as objects
class Line {
    private:
        //Stores line's endpoints and its color
        Vertex a;
        Vertex b;
        TGAColor color;
    public:
        int getPointA();
        int getPointB();
        TGAColor getLineColor();
    
        //Draws straight lines between point A and B using Bresenham's line algorithm
        Line(Vertex a, Vertex b, TGAColor color);
};



