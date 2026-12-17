//The initial code is provided on the website https://haqr.eu/tinyrenderer/
#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"
#include <vector>
#include "rasterization.h"
#include "tgaimage.h"

using namespace std;

//Creating default BGRA colors
constexpr TGAColor white   = {255, 255, 255, 255};
constexpr TGAColor green   = {  0, 255,   0, 255};
constexpr TGAColor red     = {  0,   0, 255, 255};
constexpr TGAColor blue    = {255, 128,  64, 255};
constexpr TGAColor yellow  = {  0, 200, 255, 255};

int main(int argc, char** argv) {

    constexpr int width  = 1024;
    constexpr int height = 1024;
    TGAImage render(width, height, TGAImage::RGB);

    loadModel("body.obj");

    for (std::array<int, 3> face : faces) {
        vec2 cornerOne = project(points[face[0]], width, height);
        vec2 cornerTwo = project(points[face[1]], width, height);
        vec2 cornerThree = project(points[face[2]], width, height);

        line(cornerOne.x, cornerOne.y, cornerTwo.x, cornerTwo.y, blue, render);
        line(cornerTwo.x, cornerTwo.y, cornerThree.x, cornerThree.y, blue, render);
        line(cornerThree.x, cornerThree.y, cornerOne.x, cornerOne.y, blue, render);

    }

    std::vector<unsigned char> pixels(width * height * 3);
    //Converts TGAImage pixels into rgb format for stb_image_write
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {

            TGAColor color = render.get(x, height - 1 - y);

            int index = (y * width + x) * 3;

            pixels[index] = color.bgra[2];
            pixels[index + 1] = color.bgra[1];
            pixels[index + 2] = color.bgra[0];
        }
    }

    //Writes the png file using stb_image_write
    stbi_write_png("render.png", width, height, 3,
               pixels.data(), width * 3);
    
    return 0;
}