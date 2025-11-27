#include <iostream>
#include "square.h"
using namespace std;

void square::ShowArea() const
{
    cout << "Square of square: " << m_value1 * m_value1 << endl;
}

void square::ShowLenght() const
{
    cout << "Lenght of square: " << sqrt(m_value2) << endl;
}