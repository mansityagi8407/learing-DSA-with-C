#include<stdio.h>
void Area_of_Circle();
void Area_of_Triangle();

void main() {
    Area_of_Circle();
    Area_of_Triangle();
}
void Area_of_Circle() {
    float a, r = 3.0;
    a = 3.14 *r * r;
    printf("Area of Circle = %.2f\n",a);
}
void Area_of_Triangle() {
    float b = 5.0, h = 7.0, c;
    c = (b * h) / 2;
    printf("Area of Triangle = %.2f\n",c);
}