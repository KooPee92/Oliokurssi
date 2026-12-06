#include "classa2.h"

// Konstruktori vastaanottaa ClassB-olion referenssin
ClassA2::ClassA2(ClassB &value) : refB(value)
{
}

// Palauttaa alkuperäisen ClassB-olion tiedon
string ClassA2::getBinfo()
{
    return refB.getInfo();
}

// Muuttaa alkuperäisen ClassB-olion tietoa
void ClassA2::setBinfo(string value)
{
    refB.setInfo(value);
}