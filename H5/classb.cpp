#include "classb.h"

// Luokan konstruktori
ClassB::ClassB()
{
    info = "";
}

// Palauttaa info-muuttujan arvon
string ClassB::getInfo()
{
    return info;
}

// Asettaa info-muuttujalle uuden arvon
void ClassB::setInfo(string info)
{
    this->info = info;
}