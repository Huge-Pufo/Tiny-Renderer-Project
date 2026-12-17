#include "tgaimage.h"
#include <tuple>
#pragma once

//3d coordinate
struct vec3 {
    double x, y, z;
};

//Takes 3 connected line objects and merge them into 1 triangle (wireframe) object
//Also fills up the inside of the triangle with a face (polygon)
void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3, TGAColor color, TGAImage& image);

//Draws line between (x1,y1) and (x2,y2) points.
void line(int x1, int y1, int x2, int y2, TGAColor color, TGAImage& image);

//Reads .obj files and stores 3d coordinates
void loadModel(const std::string& filename);

std::tuple<int, int> project(vec3 v);

