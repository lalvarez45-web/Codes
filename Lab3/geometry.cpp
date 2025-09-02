#include <iostream>
using namespace std;

int main() { 
    const double pi = 3.141592653589793;
    double width;
    double height;
    double radius; 

    cin >> width >> height >> radius;

    double rectArea = width * height;
    double rectPerimeter = 2 * (width + height);
    double circleArea = pi * radius * radius;
    double circleCircumference = 2 * pi * radius;

    cout << "Rectangle Area: " << rectArea << endl;
    cout << "Rectangle Perimeter: " << rectPerimeter << endl;
    cout << "Circle Area: " << circleArea << endl;
    cout << "Circle Circumference: " << circleCircumference << endl;

    return 0;

}