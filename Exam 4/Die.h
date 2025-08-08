#ifndef DIE_H
#define DIE_H
#include <iostream>
using namespace std;
class Die
{
    int sides;
    int value;
public:
   
    Die();
    
    Die(int Numsides, int fVal);
    
    int roll();


    int getSides() const;
    int getValue() const;

    void setSides(int sides);
    void setValue(int value);

    friend ostream& operator<<(ostream& strm, Die& die);
};

#endif

