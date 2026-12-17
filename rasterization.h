#include "lineDrawing.h"
#pragma once

//3d coordinate
struct vec3 {
    double x, y, z;
};

//This will be used to fill the wireframe with faces before applying textures.
struct Triangle {

    public:
        //Takes 3 connected line objects and merge them into 1 triangle (wireframe) object
        //Also fills up the inside of the triangle with a face (polygon)
        void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3, TGAColor color, TGAImage& image);
};

void readFile();

void loadModel(const std::string& filename);

std::tuple<int, int> project(vec3 v);

