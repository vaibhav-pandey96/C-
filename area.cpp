#include <iostream>
using namespace std;

//Function for Circle
double area(double radius){
    return 3.14 * (radius * radius);
}

// Function for Rectangle
double area(double length , double breadth){
    return length*breadth;
}

//Function for Triangle
double area (double base, double height, char shape){
    if(shape == 'T' || shape == 't' ){
        return 0.5*base*height;
    }
    return 0;
}

int main(){
   bool x = true;

   while(x == true){
         cout << "1. Area of Circle" << endl;
    cout << "2. Area of Rectangle" << endl;
    cout << "3. Area of Triangle" << endl;
    cout << "4. Exit" << endl;

    double radius, length, breadth,base, height;
    char shape;

    int option;
    cout<< "Choose an Option  " << endl;
    cin >> option;

    switch(option){
        case 1: cout << "Enter the Radius of Circle " << endl;
                cin>> radius;
                cout << "Area of Circle is: ";
                cout << area(radius) << endl;
                break;

        case 2: cout << "Enter the Length " << endl;
                cin >> length; 
                cout << "Enter the Breadth " << endl;
                cin >> breadth;
                cout << area(length, breadth) << endl;
                break;
        case 3: cout << "Enter the Base " << endl;
                cin >> base;
                cout << "Enter the Height " << endl;
                cin >> height;
                cout << "Enter the Shape " << endl;
                cin >> shape;
                cout << area(base, height, shape) << endl;
                break;
        case 4: x = false;
                break;
        default : cout << "Invalid Choice " << endl;
    }
   }

}

