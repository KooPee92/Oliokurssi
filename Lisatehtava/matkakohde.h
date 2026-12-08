#ifndef MATKAKOHDE_H
#define MATKAKOHDE_H

#include <string>

using namespace std;

class Matkakohde
{
private:
    // Matkakohteen nimi
    string kaupunki;

    // Edestakaisen matkan pituudet kilometreinä
    int lentoKm;
    int junaKm;

public:
    // Konstruktori
    Matkakohde(string kaupunki, int lentoKm, int junaKm);

    // Getterit matkakohteen tietojen hakemiseen
    string getKaupunki() const;
    int getLentoKm() const;
    int getJunaKm() const;
};

#endif // MATKAKOHDE_H