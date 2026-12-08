# H6B - Qt-konsolisovellus

Olio-ohjelmoinnin viikon 6 harjoitus, jossa jatkettiin
Qt-sovelluksen rakenteeseen sekä signaalien ja slottien toimintaan tutustumista.

Harjoituksessa toteutettiin Qt-konsolisovellus, jossa signaali
lähetetään yhden sekunnin odotuksen jälkeen.

## Harjoituksen tavoite

Harjoituksen tavoitteena oli tutustua seuraaviin Qt:n ominaisuuksiin:

- QObject-kantaluokan käyttäminen.
- Q_OBJECT-makron käyttäminen.
- Signaalien ja slottien yhdistäminen.
- QThread-luokan käyttäminen odottamiseen.
- Signaalin lähettäminen emit-avainsanalla.
- qDebug()-funktion käyttäminen tulostamiseen.

## Projektin rakenne

Projekti luotiin Qt Creatorissa Qt Console Application -tyyppisenä.

Projektissa käytettiin seuraavia tiedostoja:

- `main.cpp` - Ohjelman pääohjelma.
- `exampleclass.h` - ExampleClass-luokan määrittely.
- `exampleclass.cpp` - ExampleClass-luokan toteutus.
- `CMakeLists.txt` - Projektin CMake-asetukset.

## ExampleClass-luokka

Harjoituksessa toteutettiin ExampleClass-luokka,
joka perii Qt:n QObject-kantaluokan.

```cpp
class ExampleClass : public QObject
{
    Q_OBJECT

public:
    explicit ExampleClass(QObject *parent = nullptr);

    void startToWait();

signals:
    void readyToSay();

public slots:
    void sayHelloSlot();
};
```

### QObject ja Q_OBJECT

QObject on Qt:n kantaluokka, joka tarjoaa esimerkiksi
signaalien ja slottien käyttämiseen tarvittavia ominaisuuksia.

Q_OBJECT-makro mahdollistaa Qt:n metaoliojärjestelmän
ominaisuuksien käyttämisen luokassa.

## Signaalit ja slotit

Signaalien ja slottien avulla Qt-sovelluksen eri osat
voivat kommunikoida keskenään.

Harjoituksessa käytettiin seuraavia metodeja:

- `startToWait()` - Odottaa sekunnin ja lähettää signaalin.
- `readyToSay()` - Signaali, joka lähetetään odotuksen jälkeen.
- `sayHelloSlot()` - Slotti, joka tulostaa tekstin Terve.

### Signaalin ja slotin yhdistäminen

Signaali yhdistettiin slottiin ExampleClass-luokan konstruktorissa.

```cpp
connect(this, &ExampleClass::readyToSay,
        this, &ExampleClass::sayHelloSlot);
```

Konstruktorissa tulostetaan myös Start ja End.

```cpp
qDebug() << "Start";

connect(this, &ExampleClass::readyToSay,
        this, &ExampleClass::sayHelloSlot);

qDebug() << "End";
```

## Yhden sekunnin odotus

Harjoituksessa käytettiin QThread-luokan msleep()-metodia.

```cpp
void ExampleClass::startToWait()
{
    QThread::msleep(1000);

    emit readyToSay();
}
```

QThread::msleep(1000) pysäyttää nykyisen säikeen
suorittamisen noin yhdeksi sekunniksi.

Odotuksen jälkeen lähetetään readyToSay-signaali.

### Slotin toteutus

```cpp
void ExampleClass::sayHelloSlot()
{
    qDebug() << "Terve";
}
```

Kun signaali lähetetään, siihen yhdistetty slotti
suoritetaan ja tulostaa tekstin Terve.

## Pääohjelma

Pääohjelmassa luotiin QCoreApplication sekä ExampleClass-olio.

```cpp
#include <QCoreApplication>
#include "exampleclass.h"

int main(int argc, char *argv[])
{
    // Luodaan Qt-konsolisovellus
    QCoreApplication a(argc, argv);

    // Luodaan ExampleClass-olio
    ExampleClass olio;

    // Käynnistetään odotus
    olio.startToWait();

    return 0;
}
```

Pääohjelma kutsuu startToWait()-metodia,
joka odottaa sekunnin ja lähettää signaalin.

Signaali käynnistää sayHelloSlot()-metodin.

## Ohjelman testaus

Ohjelma toteutettiin ja testattiin Qt Creatorissa.

### Ohjelman tulostus

```text
Start
End
Terve
```

Testauksessa havaittiin, että Start ja End tulostuivat
heti ohjelman käynnistyessä.

Terve tulostui noin yhden sekunnin kuluttua.

Tämä osoittaa, että odotus, signaalin lähettäminen
ja slotin suorittaminen toimivat oikein.

Ohjelma toimi testauksessa ilman virheitä.

## Yhteenveto

Harjoituksessa opittiin:

- Qt Console Application -projektin luominen.
- QObject-kantaluokan periminen.
- Q_OBJECT-makron käyttäminen.
- Signaalien ja slottien määritteleminen.
- Signaalin ja slotin yhdistäminen connect()-funktiolla.
- Yhden sekunnin odotuksen toteuttaminen QThread-luokalla.
- Signaalin lähettäminen emit-avainsanalla.
- qDebug()-funktion käyttäminen tulostamiseen.

Harjoitus auttoi ymmärtämään Qt:n signaali- ja
slottijärjestelmän toimintaa sekä viiveen toteuttamista.

Ohjelma toteutettiin C++-kielellä Qt Creatorissa.