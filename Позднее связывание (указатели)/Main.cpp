#include <iostream>


#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"
#include "rhombus.h"
#include "square.h"

using namespace std;

int main()
{
    Figure* figure = nullptr;

    int choice = 0;

    cout << "1. Square and Lenght circle" << endl;
    cout << "2. Square and Lenght rectangle" << endl;
    cout << "3. Square and Lenght triangle" << endl;

    cout << "4. Square and Lenght rhombus" << endl;
    cout << "5. Square and Lenght square" << endl;
    cout << "Make your choice: ";

    cin >> choice;

    switch (choice)
    {
    case 1:
        figure = new Circle;
        figure->SetDimension(10.9, 33.2);
        break;
    case 2:
        figure = new Rectangle;
        figure->SetDimension(5.5, 44.5);
        break;
    case 3:
        figure = new Triangle;
        figure->SetDimension(40.5, 12.4);
        break;
    case 4:
        figure = new rhombus;
        figure->SetDimension(5.2, 25.4);
        break;
    case 5:
        figure = new square;
        figure->SetDimension(2.5, 22.9);
        break;
    }

    figure->ShowArea();
    figure->ShowLenght();

    return 0;
}