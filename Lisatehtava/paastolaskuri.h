#ifndef PAASTOLASKURI_H
#define PAASTOLASKURI_H

class Paastolaskuri
{
private:
    // Kulkuvälineiden päästökertoimet (kg CO2e / matkustajakilometri)
    const double lentoKerroin = 0.13;
    const double junaKerroin = 0.02;

    // Suomen väkiluku
    const int suomenVakiluku = 5652881;

public:
    // Konstruktori
    Paastolaskuri();

    // Yhden matkustajan päästöjen laskeminen
    double laskeLentoPaastot(int kilometrit) const;
    double laskeJunaPaastot(int kilometrit) const;

    // Koko Suomen väestön päästöt tonneina
    double laskeSuomenPaastotTonneina(double paastotKg) const;
};

#endif // PAASTOLASKURI_H