#include <iostream>
using namespace std;

int main(){
    // declare variables as constant when you have values that are unlikely to change
    const double piValue = 3.14159;
    int radius = 5;

    double circleArea = piValue * radius * radius;
    cout << "The area of the circle = " << circleArea << endl;

}