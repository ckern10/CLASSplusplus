#include<iostream>

using namespace std;

int main()
{
    float length = 0.0;
    float width = 0.0;

    cout << "Enter length of rectangle: ";
    cin >> length;
    cout << "Enter width of rectangle: ";
    cin >> width;
 
    cout << "Perimeter of rectangle is: " << ((length + width) * 2);
}