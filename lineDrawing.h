#include "tgaimage.h"
#pragma once

//Keeps each vertex as an object
struct Vertex {
    //Stores the vertex coordinate in the 3d world
    int x;
    int y;
    int z;

    //Creates a vertex object with (0,0) coordinates
    Vertex();
    
    //Creates a vertex object with (x,y) coordinates
    Vertex(int x, int y, int z);
};

//This will be used to sktech the wireframe of a 3D model
//keeps lines as objects
class Line {
    private:
        //Stores line's endpoints and its color
        int x1;
        int y1;
        int x2;
        int y2;
        TGAColor color;
    public:
        //Returns color of line
        TGAColor getLineColor();
    
        //Draws straight lines between point A and B using Bresenham's line algorithm
        Line(int x1, int y1, int x2, int y2, TGAColor color, TGAImage& image);
};



