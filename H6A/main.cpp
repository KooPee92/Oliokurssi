#include "myclass.h"

int main()
{
    // Luodaan MyClass-olio
    MyClass olio;

    // Kutsutaan metodia, joka lähettää signaalin
    olio.raiseMySignal();

    return 0;
}