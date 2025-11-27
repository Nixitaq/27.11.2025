#include <iostream>
#include "rhombus.h"
using namespace std;

void rhombus::ShowArea() const
{
    cout << "Square of rhombus: " << 0.5 * m_value1 * m_value2 << endl;
}

void rhombus::ShowLenght() const
{
    cout << "Lenght of rhombus: " << sqrt((m_value1 / 2 * m_value1 / 2) + (m_value2 / 2 * m_value2 / 2)) << endl;
}