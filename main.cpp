//The initial code is provided on the website https://haqr.eu/tinyrenderer/
#include "lineDrawing.h"
#include "tgaimage.h"
using namespace std;

//Creating default colors
constexpr TGAColor white   = {255, 255, 255, 255};
constexpr TGAColor green   = {  0, 255,   0, 255};
constexpr TGAColor red     = {  0,   0, 255, 255};
constexpr TGAColor blue    = {255, 128,  64, 255};
constexpr TGAColor yellow  = {  0, 200, 255, 255};

int main(int argc, char** argv) {

    //Creating empty 64x64 image
    constexpr int width  = 64;
    constexpr int height = 64;
    TGAImage framebuffer(width, height, TGAImage::RGB);

    framebuffer.write_tga_file("framebuffer.tga");
    
    return 0;
}