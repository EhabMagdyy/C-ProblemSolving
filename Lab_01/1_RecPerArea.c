#include "0_datatypes.h"

uint16_t getRectanglePerimeter(uint16_t height, uint16_t width){
    return (height + width) * 2;
}

uint16_t getRectangleArea(uint16_t height, uint16_t width){
    return height * width;
}

int main(){
    uint16_t height = 7, width = 5;

    uint16_t RecPerimeter = getRectanglePerimeter(height, width);
    uint16_t RecArea = getRectangleArea(height, width);

    printf("Rectangle Perimeter: %hu inch.\nRectangle Area: %hu square inch.", RecPerimeter, RecArea);

    return 0;
}