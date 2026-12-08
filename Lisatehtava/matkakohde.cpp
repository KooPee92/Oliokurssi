#include "matkakohde.h"

// Konstruktori alustaa matkakohteen tiedot
Matkakohde::Matkakohde(string kaupunki, int lentoKm, int junaKm)
{
    this->kaupunki = kaupunki;
    this->lentoKm = lentoKm;
    this->junaKm = junaKm;
}

// Palauttaa matkakohteen nimen
string Matkakohde::getKaupunki() const
{
    return kaupunki;
}

// Palauttaa edestakaisen lentomatkan pituuden
int Matkakohde::getLentoKm() const
{
    return lentoKm;
}

// Palauttaa edestakaisen junamatkan pituuden
int Matkakohde::getJunaKm() const
{
    return junaKm;
}