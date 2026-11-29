# H4 - Kooste

Olio-ohjelmoinnin viikon 4 harjoitus, jossa harjoiteltiin
C++-luokkien koostetta eli kompositiota.

Harjoituksessa toteutettiin kolme luokkaa: Engine, Wheel ja Car.

## Engine-luokka

Engine kuvaa auton moottoria.

### Jasenmuuttujat

- `horsepower` - Moottorin hevosvoimat.
- `displacement` - Moottorin tilavuus litroina.

Luokassa toteutettiin konstruktorit seka getterit ja setterit.

## Wheel-luokka

Wheel kuvaa auton rengasta.

### Jasenmuuttujat

- `size` - Renkaan koko tuumina.
- `type` - Renkaan tyyppi.

Luokassa toteutettiin konstruktorit seka getterit ja setterit.

## Car-luokka

Car kuvaa autoa, joka sisaltaa yhden Engine-olion
ja nelja Wheel-oliota.

### Jasenmuuttujat

- `brand` - Auton merkki.
- `model` - Auton malli.
- `objEngine` - Auton moottori.
- `objWheel1` - Ensimmainen rengas.
- `objWheel2` - Toinen rengas.
- `objWheel3` - Kolmas rengas.
- `objWheel4` - Neljas rengas.

### Jasenfunktiot

- `Car()` - Oletuskonstruktori.
- `Car(string brand, string model)` - Parametrillinen konstruktori.
- `setEngine()` - Asettaa moottorin ominaisuudet.
- `setWheels()` - Asettaa renkaiden ominaisuudet.
- `getBrand()` ja `setBrand()` - Auton merkin kasittely.
- `getModel()` ja `setModel()` - Auton mallin kasittely.
- `printDetails()` - Tulostaa auton tiedot.

## Kooste eli kompositio

Car-luokka sisaltaa Engine- ja Wheel-luokkien olioita.

```cpp
Engine objEngine;

Wheel objWheel1;
Wheel objWheel2;
Wheel objWheel3;
Wheel objWheel4;
```

Autolla on siis yksi moottori ja nelja rengasta.

Koosteessa oliot ovat osa toista oliota.
Kun Car-olio tuhoutuu, myos sen sisaltamat oliot tuhoutuvat.

## Paaohjelma

Paaohjelmassa luodaan Toyota Corolla.

```cpp
Car auto1("Toyota", "Corolla");

auto1.setEngine();
auto1.setWheels();

auto1.printDetails();
```

## Ohjelman testaus

Ohjelma toteutettiin ja testattiin Qt Creatorissa.

### Ohjelman tulostus

```text
Auto: Toyota Corolla
Moottori: 150 hp, 2 L
Rengas 1: 17 tuumaa, kesarengas
Rengas 2: 17 tuumaa, kesarengas
Rengas 3: 17 tuumaa, kesarengas
Rengas 4: 17 tuumaa, kesarengas
```

Ohjelma toimi testauksessa oikein.

## Yhteenveto

Harjoituksessa opittiin:

- Koosteen eli komposition toteuttaminen.
- Useiden luokkien yhdistaminen.
- Olioiden kayttaminen toisen luokan jasenmuuttujina.
- Konstruktorien kayttaminen.
- Getterien ja setterien toteuttaminen.
- Olioiden automaattinen tuhoutuminen.

Ohjelma toteutettiin C++-kielella Qt Creatorissa.