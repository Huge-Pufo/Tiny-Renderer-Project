#include "lineDrawing.h"

//This will be used to fill the wireframe with faces before applying textures.
class Triangle {
    private:
        Line side1;
        Line side2;
        Line side3;
    public:
        //Takes 3 connected line objects and merge them into 1 triangle (wireframe) object
        //Also fills up the inside of the triangle with a face (polygon)
        Triangle(Line side1, Line side2, Line side3);
};