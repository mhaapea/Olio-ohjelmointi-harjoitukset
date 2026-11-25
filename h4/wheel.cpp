#include "wheel.h"

Wheel::Wheel(int newSize, string newType)
{
    size = newSize;
    type = newType;
}

int Wheel::getSize()
{
    return size;
}

void Wheel::setSize(int i)
{
    size = i;
}

string Wheel::getType()
{
    return type;
}

void Wheel::setType(string s)
{
    type = s;
}
