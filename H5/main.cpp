#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{
    // Luodaan kokonaislukumuuttuja
    int a = 5;

    // Tulostetaan muuttujan arvo ja muistiosoite
    cout << "a:n arvo on: " << a
         << " ja osoite on: " << &a << endl;

    // Luodaan osoitin, joka osoittaa muuttujaan a
    int *pointerA = &a;

    // Tulostetaan osoittimen osoite ja muistipaikan arvo
    cout << "Pointterin osoittama osoite on: "
         << pointerA << endl;

    cout << "Pointterin osoittaman muistipaikan arvo on: "
         << *pointerA << endl;



    // Luodaan referenssi muuttujaan a
    int &refA = a;

    // Tulostetaan referenssin osoite
    cout << "refA osoittaa osoitteeseen on: "
         << &refA << endl;

    // Tulostetaan referenssin kautta muuttujan arvo
    cout << "refA:n osoittaman muistipaikan arvo on: "
         << refA << endl;


    // Luodaan toinen kokonaislukumuuttuja
    int b = 6;

    // Tulostetaan muuttujan b arvo ja osoite
    cout << "b:n arvo on: " << b
         << " ja osoite on: " << &b << endl;

    // Kokeillaan sijoittaa b:n arvo referenssin kautta
    refA = b;

    // Tulostetaan a:n ja referenssin arvot
    cout << "a:n arvo referenssin muutoksen jalkeen: "
         << a << endl;

    cout << "refA:n osoite on edelleen: "
         << &refA << endl;

    // Muutetaan osoitin osoittamaan muuttujaan b
    pointerA = &b;

    // Tulostetaan osoittimen uusi osoite ja arvo
    cout << "Pointterin uusi osoite on: "
         << pointerA << endl;

    cout << "Pointterin uusi arvo on: "
         << *pointerA << endl;


    // Luodaan ClassB-olio ja asetetaan sille tieto
    ClassB objectB;
    objectB.setInfo("Alkuperainen tieto");

    // Luodaan ClassA1-olio ja annetaan ClassB sille kopiona
    ClassA1 objectA1(objectB);

    // Tulostetaan molempien olioiden tiedot
    cout << "\n--- Olio argumenttina ---" << endl;

    cout << "ClassB alkuperainen tieto: "
         << objectB.getInfo() << endl;

    cout << "ClassA1 kopion tieto: "
         << objectA1.getBinfo() << endl;

    // Muutetaan ClassA1:n sisaltaman kopion tietoa
    objectA1.setBinfo("Muutettu tieto");

    // Tulostetaan tiedot muutoksen jalkeen
    cout << "ClassA1 muutoksen jalkeen: "
         << objectA1.getBinfo() << endl;

    cout << "ClassB muutoksen jalkeen: "
         << objectB.getInfo() << endl;


    // Testataan olion valittamista referenssina
    cout << "\n--- Referenssi argumenttina ---" << endl;

    // Luodaan ClassA2-olio ja annetaan alkuperainen ClassB referenssina
    ClassA2 objectA2(objectB);

    // Tulostetaan alkuperaiset tiedot
    cout << "ClassB alkuperainen tieto: "
         << objectB.getInfo() << endl;

    cout << "ClassA2 referenssin tieto: "
         << objectA2.getBinfo() << endl;

    // Muutetaan alkuperaisen olion tietoa referenssin kautta
    objectA2.setBinfo("Tieto muutettu referenssin kautta");

    // Tulostetaan tiedot muutoksen jalkeen
    cout << "ClassA2 muutoksen jalkeen: "
         << objectA2.getBinfo() << endl;

    cout << "ClassB muutoksen jalkeen: "
         << objectB.getInfo() << endl;

    // Tarkistetaan, etta ClassA1:n kopio ei muuttunut
    cout << "ClassA1 kopion tieto: "
         << objectA1.getBinfo() << endl;



    return 0;
}