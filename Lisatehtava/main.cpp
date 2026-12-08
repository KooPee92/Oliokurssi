#include <iostream>
#include <vector>
#include <iomanip>

#include "matkakohde.h"
#include "paastolaskuri.h"

using namespace std;

int main()
{
    // Luodaan matkakohteet tehtävänannossa annetuilla tiedoilla
    vector<Matkakohde> kohteet = {
        Matkakohde("Tukholma", 1820, 2520),
        Matkakohde("Oslo", 2600, 3800),
        Matkakohde("Kopenhamina", 2800, 3800),
        Matkakohde("Berliini", 3240, 4600),
        Matkakohde("Pariisi", 4830, 6500),
        Matkakohde("Lontoo", 4690, 6200),
        Matkakohde("Rooma", 5440, 7800),
        Matkakohde("Madrid", 6930, 9500),
        Matkakohde("Praha", 3650, 5600),
        Matkakohde("Varsova", 2880, 6200)
    };

    // Luodaan päästölaskuri
    Paastolaskuri laskuri;

    // Tulostetaan ohjelman otsikko
    cout << "========================================" << endl;
    cout << "   MATKUSTAMISEN HIILIDIOKSIDIPAASTOT" << endl;
    cout << "========================================" << endl;

    cout << "\nLahtopaikka: Oulu" << endl;
    cout << "Valitse matkakohde:\n" << endl;

    // Tulostetaan matkakohteiden valikko
    for (int i = 0; i < static_cast<int>(kohteet.size()); i++)
    {
        cout << i + 1 << ". "
             << kohteet[i].getKaupunki() << endl;
    }

    // Kysytään käyttäjän valinta
    int valinta;

    cout << "\nAnna matkakohteen numero (1-10): ";
    cin >> valinta;

    // Tarkistetaan, että valinta on kelvollinen
    if (cin.fail() || valinta < 1 || valinta > 10)
    {
        cout << "\nVirheellinen valinta!" << endl;
        return 1;
    }

    // Haetaan valittu matkakohde
    const Matkakohde &kohde = kohteet[valinta - 1];

    // Haetaan edestakaiset matkakilometrit
    int lentoKm = kohde.getLentoKm();
    int junaKm = kohde.getJunaKm();

    // Lasketaan yhden matkustajan päästöt
    double lentoPaastot = laskuri.laskeLentoPaastot(lentoKm);
    double junaPaastot = laskuri.laskeJunaPaastot(junaKm);

    // Lasketaan koko Suomen väestön päästöt tonneina
    double suomiLento = laskuri.laskeSuomenPaastotTonneina(lentoPaastot);
    double suomiJuna = laskuri.laskeSuomenPaastotTonneina(junaPaastot);

    // Asetetaan tulostukseen kaksi desimaalia
    cout << fixed << setprecision(2);

    // Tulostetaan matkakohteen tiedot
    cout << "\n========================================" << endl;
    cout << "MATKAKOHDE: " << kohde.getKaupunki() << endl;
    cout << "========================================" << endl;

    cout << "\nEdestakainen matka Oulusta:" << endl;
    cout << "Lentokone: " << lentoKm << " km" << endl;
    cout << "Sahkojuna: " << junaKm << " km" << endl;

    // Tulostetaan yhden matkustajan päästöt
    cout << "\nYHDEN MATKUSTAJAN PAASTOT:" << endl;
    cout << "Lentokone: " << lentoPaastot << " kg CO2e" << endl;
    cout << "Sahkojuna: " << junaPaastot << " kg CO2e" << endl;

    // Tulostetaan koko Suomen väestön päästöt
    cout << "\nKOKO SUOMEN VAESTON PAASTOT:" << endl;
    cout << "Lentokone: " << suomiLento << " tonnia CO2e" << endl;
    cout << "Sahkojuna: " << suomiJuna << " tonnia CO2e" << endl;

    cout << "\n========================================" << endl;

    return 0;
}