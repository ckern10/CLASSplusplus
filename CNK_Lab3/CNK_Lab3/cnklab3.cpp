#define _USE_MATH_DEFINES

#include<iostream>
#include<cmath>

using namespace std;

int main()
{
    float recLength = 0.0;
    float recWidth = 0.0;
    float circRadius = 0.0;
    float userInput = 0.0;


    cout << "1. Area of Rectangle \n2. Area of Cirlce \n3. Quit \n\n";
    cin >> userInput;

    if (userInput == 1) {
        cout << "Enter length of rectangle: ";
        cin >> recLength;
        cout << "Enter width of rectangle: ";
        cin >> recWidth;
        cout << (recLength * recWidth);
    }
    else if (userInput == 2) {
        cout << "Enter radius of Circle: ";
        cin >> circRadius;
        cout << (M_PI * pow(circRadius, 2));
    }
    else if (userInput == 3) {
        cout << "Quitting...";
        return 0;
    }
    else {
        cout << "ERROR! A value that is not accepted was entered. Please try again.";
        return 0;
    }

}