#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <array>
#include <tuple>
#include <iostream>
#include "rasterization.h"
#include "lineDrawing.h"

std::vector<std::array<vec3, 3>> faces;
std::vector<vec3> points;

void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3, TGAColor color, TGAImage& image) {

}

//Takes .obj file name
void loadModel(const std::string& filename) {
    std::cout << "Function running";
    std::ifstream in(filename);

    if (!in.is_open()) {
        std::cout << "Could not open " << filename << "\n";
    }

    std::string line;
    while (std::getline(in, line)) {
        std::cout << line << "\n";
    }
}

std::tuple<int, int> project(vec3 v, int width, int height) {
        return { (v.x + 1.) * width / 2,
             (v.y + 1.) * height / 2 };
}