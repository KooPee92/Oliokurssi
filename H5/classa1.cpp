#include "classa1.h"

// Konstruktori luo kopion ClassB-oliosta
ClassA1::ClassA1(ClassB value) : objectB(value)
{
}

// Palauttaa ClassB-olion tiedon
string ClassA1::getBinfo()
{
    return objectB.getInfo();
}

// Muuttaa ClassB-olion kopion tietoa
void ClassA1::setBinfo(string value)
{
    objectB.setInfo(value);
}