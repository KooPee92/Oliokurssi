# Lisätehtävä - Matkustamisen hiilidioksidipäästöt

Olio-ohjelmoinnin lisätehtävä, jossa toteutettiin C++-konsolisovellus
lentokoneella ja sähköjunalla matkustamisen hiilidioksidipäästöjen
vertailuun.

Ohjelmassa tarkastellaan edestakaisia matkoja Oulusta kymmeneen
Euroopan pääkaupunkiin.

## Harjoituksen tavoite

Harjoituksen tavoitteena oli:

- Toteuttaa C++-konsolisovellus.
- Käyttää vähintään kahta omaa luokkaa.
- Harjoitella luokkien ja olioiden käyttöä.
- Tallentaa matkakohteiden tiedot olioihin.
- Toteuttaa päästölaskenta luokkien jäsenfunktioissa.
- Vertailla lentokoneen ja sähköjunan päästöjä.
- Harjoitella käyttäjän syötteen käsittelyä.
- Esittää laskentatulokset selkeästi.

## Projektin rakenne

Projekti toteutettiin Qt Creatorissa Plain C++ Application -tyyppisenä.

Projektissa käytettiin seuraavia tiedostoja:

- `main.cpp` - Ohjelman pääohjelma ja käyttäjän valinnat.
- `matkakohde.h` - Matkakohde-luokan määrittely.
- `matkakohde.cpp` - Matkakohde-luokan toteutus.
- `paastolaskuri.h` - Paastolaskuri-luokan määrittely.
- `paastolaskuri.cpp` - Paastolaskuri-luokan toteutus.
- `CMakeLists.txt` - Projektin CMake-asetukset.
- `kuvat/oslo.png` - Kuvakaappaus ohjelman testauksesta.

## Ohjelman toiminta

Ohjelman käynnistyessä käyttäjälle näytetään lista
kymmenestä Euroopan pääkaupungista.

Käyttäjä valitsee matkakohteen kirjoittamalla sen numeron.

Ohjelma hakee valitun matkakohteen tiedot ja laskee:

1. Edestakaisen lentomatkan pituuden.
2. Edestakaisen junamatkan pituuden.
3. Yhden matkustajan lentomatkan päästöt.
4. Yhden matkustajan junamatkan päästöt.
5. Koko Suomen väestön päästöt molemmilla kulkuvälineillä.

Tulokset näytetään käyttäjälle kilogrammoina ja tonneina.

## Matkakohteet

Ohjelmassa käytetään tehtävänannossa annettuja matkakohteita
ja edestakaisia matkakilometrejä.

| Matkakohde | Lentokone (km) | Sähköjuna (km) |
|---|---:|---:|
| Tukholma | 1820 | 2520 |
| Oslo | 2600 | 3800 |
| Kööpenhamina | 2800 | 3800 |
| Berliini | 3240 | 4600 |
| Pariisi | 4830 | 6500 |
| Lontoo | 4690 | 6200 |
| Rooma | 5440 | 7800 |
| Madrid | 6930 | 9500 |
| Praha | 3650 | 5600 |
| Varsova | 2880 | 6200 |

Kaikkien matkojen lähtöpaikkana on Oulu.

## Matkakohde-luokka

Matkakohde-luokka tallentaa yhden matkakohteen tiedot.

### Jäsenmuuttujat

- `kaupunki` - Matkakohteen nimi.
- `lentoKm` - Edestakaisen lentomatkan pituus.
- `junaKm` - Edestakaisen junamatkan pituus.

### Jäsenfunktiot

- `Matkakohde()` - Parametrillinen konstruktori.
- `getKaupunki()` - Palauttaa kaupungin nimen.
- `getLentoKm()` - Palauttaa lentomatkan pituuden.
- `getJunaKm()` - Palauttaa junamatkan pituuden.

### UML-luokkakaavio

```mermaid
classDiagram
    class Matkakohde {
        -string kaupunki
        -int lentoKm
        -int junaKm
        +Matkakohde(string, int, int)
        +getKaupunki() string
        +getLentoKm() int
        +getJunaKm() int
    }
```

### Olion luominen

Esimerkiksi Oslon tiedot tallennetaan seuraavasti:

```cpp
Matkakohde oslo("Oslo", 2600, 3800);
```

Olion tietoja voidaan hakea getter-funktioilla:

```cpp
oslo.getKaupunki();
oslo.getLentoKm();
oslo.getJunaKm();
```

Getter-funktiot on määritelty const-funktioiksi,
joten ne eivät muuta olion tietoja.

## Paastolaskuri-luokka

Paastolaskuri-luokka vastaa matkustamisen päästöjen laskemisesta.

### Jäsenmuuttujat

- `lentoKerroin` - Lentokoneen päästökerroin.
- `junaKerroin` - Sähköjunan päästökerroin.
- `suomenVakiluku` - Suomen väkiluku.

### Jäsenfunktiot

- `Paastolaskuri()` - Luokan konstruktori.
- `laskeLentoPaastot()` - Laskee lentomatkan päästöt.
- `laskeJunaPaastot()` - Laskee junamatkan päästöt.
- `laskeSuomenPaastotTonneina()` - Laskee koko väestön päästöt tonneina.

### UML-luokkakaavio

```mermaid
classDiagram
    class Paastolaskuri {
        -double lentoKerroin
        -double junaKerroin
        -int suomenVakiluku
        +Paastolaskuri()
        +laskeLentoPaastot(int) double
        +laskeJunaPaastot(int) double
        +laskeSuomenPaastotTonneina(double) double
    }
```

Päästökertoimet ja Suomen väkiluku on määritelty
luokassa vakioiksi.

## Päästöjen laskeminen

Laskennassa käytetään tehtävänannossa annettuja arvoja.

| Tieto | Arvo |
|---|---|
| Lentokoneen päästökerroin | 0,13 kg CO2e/km |
| Sähköjunan päästökerroin | 0,02 kg CO2e/km |
| Suomen väkiluku | 5 652 881 |

CO2e tarkoittaa hiilidioksidiekvivalenttia.

### Lentokoneen päästöt

Yhden matkustajan lentomatkan päästöt lasketaan
kertomalla matkakilometrit lentokoneen päästökertoimella.

```cpp
double Paastolaskuri::laskeLentoPaastot(int kilometrit) const
{
    return kilometrit * lentoKerroin;
}
```

Esimerkiksi edestakainen lentomatka Osloon:

2600 km * 0,13 kg CO2e/km = 338 kg CO2e

### Sähköjunan päästöt

Junamatkan päästöt lasketaan samalla periaatteella.

```cpp
double Paastolaskuri::laskeJunaPaastot(int kilometrit) const
{
    return kilometrit * junaKerroin;
}
```

Esimerkiksi edestakainen junamatka Osloon:

3800 km * 0,02 kg CO2e/km = 76 kg CO2e

### Koko Suomen väestön päästöt

Koko väestön päästöt lasketaan kertomalla yhden
matkustajan päästöt Suomen väkiluvulla.

Tulos jaetaan tuhannella, jotta kilogrammat
muutetaan tonneiksi.

```cpp
double Paastolaskuri::laskeSuomenPaastotTonneina(double paastotKg) const
{
    return (paastotKg * suomenVakiluku) / 1000.0;
}
```

## Pääohjelma

Pääohjelmassa matkakohteet tallennetaan vector-säiliöön.

```cpp
vector<Matkakohde> kohteet = {
    Matkakohde("Tukholma", 1820, 2520),
    Matkakohde("Oslo", 2600, 3800)
};
```

Varsinaisessa ohjelmassa vector sisältää kaikki
kymmenen matkakohdetta.

Käyttäjältä kysytään matkakohteen numero:

```cpp
int valinta;

cout << "Anna matkakohteen numero (1-10): ";
cin >> valinta;
```

Ohjelma tarkistaa myös, että käyttäjän valinta on
sallitulla välillä 1-10.

Valitun matkakohteen tiedot haetaan vector-säiliöstä.

```cpp
const Matkakohde &kohde = kohteet[valinta - 1];
```

Tämän jälkeen päästöt lasketaan Paastolaskuri-luokan
jäsenfunktioilla.

## Ohjelman testaus

Ohjelma toteutettiin ja testattiin Qt Creatorissa.

Testauksessa valittiin matkakohteeksi Oslo,
jonka numero valikossa on 2.

### Oslon tulokset

| Tieto | Lentokone | Sähköjuna |
|---|---:|---:|
| Matkan pituus | 2600 km | 3800 km |
| Yhden matkustajan päästöt | 338 kg CO2e | 76 kg CO2e |
| Koko Suomen väestön päästöt | 1 910 673,78 tonnia | 429 618,96 tonnia |

Tulokset vastasivat tehtävänannossa annetuilla
arvoilla laskettuja päästöjä.

### Kuvakaappaus ohjelman tulostuksesta

Seuraavassa kuvassa näkyy ohjelman tulostus,
kun matkakohteeksi on valittu Oslo.

![Oslon matkan päästölaskennan tulokset](kuvat/oslo.png)

## Tulosten vertailu

Oslon matkalla lentokoneen päästöt ovat huomattavasti
suuremmat kuin sähköjunan päästöt.

Yhden matkustajan kohdalla:

- Lentokone: 338 kg CO2e.
- Sähköjuna: 76 kg CO2e.
- Erotus: 262 kg CO2e.

Lentokoneen päästöt ovat noin 4,45 kertaa
suuremmat kuin sähköjunan päästöt.

Vertailu perustuu tehtävänannossa annettuihin
keskimääräisiin päästökertoimiin.

## Yhteenveto

Harjoituksessa opittiin:

- Useamman C++-luokan suunnittelu ja toteuttaminen.
- Olioiden luominen ja käyttäminen.
- Tietojen tallentaminen luokkien jäsenmuuttujiin.
- Getter-funktioiden käyttäminen.
- Vector-säiliön hyödyntäminen.
- Käyttäjän syötteen käsitteleminen.
- Päästölaskennan toteuttaminen jäsenfunktioissa.
- Kilogrammojen muuttaminen tonneiksi.
- Tulosten esittäminen selkeässä muodossa.
- UML-luokkakaavioiden laatiminen.

Harjoitus auttoi ymmärtämään, miten olio-ohjelmointia
voidaan hyödyntää käytännön laskentasovelluksessa.

Ohjelma toteutettiin C++-kielellä Qt Creatorissa.

Oslon päästölaskenta testattiin onnistuneesti.