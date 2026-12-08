# H6A - Qt-konsolisovellus

Olio-ohjelmoinnin viikon 6 harjoitus, jossa tutustuttiin
Qt-sovelluksen rakenteeseen sekä signaalien ja slottien toimintaan.

Harjoituksessa toteutettiin C++-konsolisovellus, joka käyttää
Qt6 Core -kirjastoa.

## Harjoituksen tavoite

Harjoituksen tavoitteena oli tutustua seuraaviin Qt:n ominaisuuksiin:

- QObject-kantaluokka
- Q_OBJECT-makro
- Signaalit ja slotit
- connect()-funktion käyttäminen
- Signaalin lähettäminen emit-avainsanalla
- qDebug()-funktion käyttäminen

## Projektin rakenne

Projektissa käytettiin seuraavia tiedostoja:

- `main.cpp` - Ohjelman pääohjelma.
- `myclass.h` - MyClass-luokan määrittely.
- `myclass.cpp` - MyClass-luokan toteutus.
- `CMakeLists.txt` - Projektin CMake-asetukset.

## Qt6-kirjaston käyttöönotto

Projekti luotiin Qt Creatorissa Plain C++ Application -tyyppisenä.

Qt6 Core -kirjasto otettiin käyttöön CMakeLists.txt-tiedostossa.

```cmake
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

target_link_libraries(H6A PRIVATE Qt6::Core)
```

CMAKE_AUTOMOC mahdollistaa Qt:n Q_OBJECT-makron tarvitseman
koodin automaattisen muodostamisen.

## MyClass-luokka

Harjoituksessa toteutettiin MyClass-luokka, joka perii
Qt:n QObject-kantaluokan.

```cpp
class MyClass : public QObject
{
    Q_OBJECT

public:
    MyClass(QObject* parent = nullptr);

    void raiseMySignal();

signals:
    void mySignal();

public slots:
    void mySlot();
};
```

### QObject

QObject on Qt:n kantaluokka, joka tarjoaa esimerkiksi
signaalien ja slottien käyttämiseen tarvittavia ominaisuuksia.

### Q_OBJECT

Q_OBJECT-makro mahdollistaa Qt:n metaoliojärjestelmän
ominaisuuksien käyttämisen luokassa.

## Signaalit ja slotit

Signaalien ja slottien avulla Qt-sovelluksen eri osat
voivat kommunikoida keskenään.

Harjoituksessa käytettiin seuraavia funktioita:

- `raiseMySignal()` - Lähettää signaalin.
- `mySignal()` - Luokan oma signaali.
- `mySlot()` - Funktio, joka suoritetaan signaalin seurauksena.

### Signaalin ja slotin yhdistäminen

Signaali yhdistettiin slottiin MyClass-luokan konstruktorissa.

```cpp
connect(this, &MyClass::mySignal, this, &MyClass::mySlot);
```

Tämä tarkoittaa, että mySignal-signaalin lähettäminen
käynnistää mySlot-funktion.

### Signaalin lähettäminen

```cpp
void MyClass::raiseMySignal()
{
    emit mySignal();
}
```

emit-avainsanaa käytetään signaalin lähettämiseen.

### Slotin toteutus

```cpp
void MyClass::mySlot()
{
    qDebug() << "mySlot:ia kutsuttiin";
}
```

Kun signaali lähetetään, mySlot-funktio suoritetaan
ja tulostaa viestin.

## Pääohjelma

Pääohjelmassa luotiin MyClass-olio ja kutsuttiin
raiseMySignal()-funktiota.

```cpp
#include "myclass.h"

int main()
{
    // Luodaan MyClass-olio
    MyClass olio;

    // Lähetetään signaali
    olio.raiseMySignal();

    return 0;
}
```

## Ohjelman testaus

Ohjelma toteutettiin ja testattiin Qt Creatorissa.

Ohjelman suorittaminen tuotti seuraavan tulostuksen:

```text
mySlot:ia kutsuttiin
```

Tulostus osoittaa, että signaali ja slotti
on yhdistetty oikein.

Ohjelma toimi testauksessa ilman virheitä.

## Yhteenveto

Harjoituksessa opittiin:

- Qt6 Core -kirjaston liittäminen C++-projektiin.
- QObject-kantaluokan käyttäminen.
- Q_OBJECT-makron tarkoitus.
- Signaalien ja slottien määritteleminen.
- Signaalien ja slottien yhdistäminen connect()-funktiolla.
- Signaalin lähettäminen emit-avainsanalla.
- qDebug()-funktion käyttäminen tulostamiseen.

Harjoitus auttoi ymmärtämään Qt:n signaali- ja
slottijärjestelmän toimintaperiaatteen.

Ohjelma toteutettiin C++-kielellä Qt Creatorissa.