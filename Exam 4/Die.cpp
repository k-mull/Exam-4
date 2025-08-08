#include "Die.h"
#include <cstdlib>
#include <ctime>
#include<iostream>
using namespace std;
Die::Die()
{
    sides = 6;
    value = 1;
}

Die::Die(int Numsides, int fVal) : sides(Numsides), value(fVal)
{


}

int Die::roll()
{
  
    value = rand() % sides + 1;
    return value;
}

int Die::getValue() const
{
    return value;
}
int Die::getSides() const
{
    return sides;
}
void Die::setSides(int sides)
{
    this->sides = sides;
}
void Die::setValue(int value)
{
    this->value = value;
}
ostream& operator<<(ostream& strm, Die& die)
{
    strm << "This die has " << die.getSides() << " sides and it has a face value of " << die.getValue();
    return strm;
}