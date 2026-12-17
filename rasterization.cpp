#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <array>
#include <tuple>
#include <iostream>
#include "rasterization.h"
#include "tgaimage.h"

using namespace std;

//Takes .obj file name
Model loadModel(const string& filename) {

    std::ifstream in(filename);
    Model model;

    if (!in.is_open()) {
        cout << "Could not open " << filename << "\n";
        return model;
    }

    string line;
    while (std::getline(in, line)) {
        istringstream stream(line);
        string info;
        stream >> info;

        if (info == "v") {
            vec3 point;
            stream >> point.x;
            stream >> point.y;
            stream >> point.z;
            (model.points).push_back(point);

        } else if (info == "f") {
            std::array<int, 3> corners;
            for (int i = 0; i < 3; i++) {
                stream >> info;
                int pos = stoi(info) - 1;
                corners[i] = pos;
            }
            (model.faces).push_back(corners);
        }
    }
    return model;
}

vec2 project(vec3 v, int width, int height) {
    return { static_cast<int>((v.x + 1.) * width / 2),
            static_cast<int>((v.y + 1.) * height / 2) };
}

void line(int x1, int y1, int x2, int y2, TGAColor color, TGAImage& image) {
    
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

//Pass the model and it will draw its wireframe
//Also pass in the width and height of your image
void drawModelWireFrame(const Model& model, int width, int height, TGAColor color, TGAImage& render) {

        for (const auto& face : model.faces) {
        vec2 cornerOne = project(model.points[face[0]], width, height);
        vec2 cornerTwo = project(model.points[face[1]], width, height);
        vec2 cornerThree = project(model.points[face[2]], width, height);

        line(cornerOne.x, cornerOne.y, cornerTwo.x, cornerTwo.y, color, render);
        line(cornerTwo.x, cornerTwo.y, cornerThree.x, cornerThree.y, color, render);
        line(cornerThree.x, cornerThree.y, cornerOne.x, cornerOne.y, color, render);
    }
}
