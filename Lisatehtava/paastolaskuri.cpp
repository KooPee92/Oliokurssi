#include "paastolaskuri.h"

// Konstruktori
Paastolaskuri::Paastolaskuri()
{
}

// Laskee yhden matkustajan lentomatkan päästöt kilogrammoina
double Paastolaskuri::laskeLentoPaastot(int kilometrit) const
{
    return kilometrit * lentoKerroin;
}

// Laskee yhden matkustajan junamatkan päästöt kilogrammoina
double Paastolaskuri::laskeJunaPaastot(int kilometrit) const
{
    return kilometrit * junaKerroin;
}

// Laskee koko Suomen väestön päästöt tonneina
double Paastolaskuri::laskeSuomenPaastotTonneina(double paastotKg) const
{
    return (paastotKg * suomenVakiluku) / 1000.0;
}