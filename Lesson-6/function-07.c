#include<stdio.h>


float squareArea(float side);
float circleArea(float rad); 
float rectangleArea(float a , float b );


int main(){

    float a = 4;
    float b = 6;

    printf("Area of Rectangle : %f",rectangleArea(a , b));
    return 0;
}

float squareArea(float side){
    return side * side;
}

float circleArea(float rad){
    return 3.14 * rad * rad ;
}

float rectangleArea(float a , float b ){
    return a*b;
}