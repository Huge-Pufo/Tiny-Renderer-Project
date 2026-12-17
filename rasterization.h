#include "tgaimage.h"
#include <vector>
#include <array>
#include <string>
#include <tuple>
#pragma once

//3d coordinate
struct vec3 {
    double x, y, z;
};

struct vec2 {
    int x, y;
};

struct Model {
    std::vector<vec3> points;
    std::vector<std::array<int, 3>> faces;
};

//Draws line from (x1,y1) to (x2,y2)
void line(int x1, int y1, int x2, int y2, TGAColor color, TGAImage& image);

//Loads model into memory through argument "filename.obj"
Model loadModel(const std::string& filename);

//Takes vec3 point and translates them into 2d coordinate
vec2 project(vec3 v, int width, int height);

//Draws model wireframe
void drawModelWireFrame(const Model& model, int width, int height, TGAColor color, TGAImage& render);

