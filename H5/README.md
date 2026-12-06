# H5 - Osoittimet ja referenssit

Olio-ohjelmoinnin viikon 5 harjoitus, jossa harjoiteltiin
C++-kielen osoittimia, referensseja ja olioiden valittamista argumentteina.

Harjoituksessa tutkittiin, miten muuttujien ja olioiden tietoja
voidaan kasitella osoittimien ja referenssien avulla.

## Osoittimet

Harjoituksen ensimmaisessa osassa luotiin kokonaislukumuuttuja
ja siihen osoittava osoitin.

```cpp
int a = 5;
int *pointerA = &a;
```

Osoittimen avulla voidaan kasitella muuttujan muistiosoitetta
ja muistipaikassa olevaa arvoa.

- `a` - Muuttujan arvo.
- `&a` - Muuttujan muistiosoite.
- `pointerA` - Osoittimen sisaltama muistiosoite.
- `*pointerA` - Osoitetussa muistipaikassa oleva arvo.

Harjoituksessa todettiin, etta osoitin viittaa samaan
muistipaikkaan kuin alkuperainen muuttuja.

## Referenssit

Toisessa osassa luotiin referenssi muuttujaan a.

```cpp
int &refA = a;
```

Referenssi toimii toisena nimena alkuperaiselle muuttujalle.

Referenssin kautta tehty muutos vaikuttaa suoraan
alkuperaisen muuttujan arvoon.

### Osoittimen ja referenssin ero

Harjoituksessa luotiin myos toinen muuttuja.

```cpp
int b = 6;

refA = b;
pointerA = &b;
```

Referenssille sijoitettiin muuttujan b arvo.

Tama muutti alkuperaisen muuttujan a arvoksi 6,
mutta referenssin kohde pysyi samana.

Osoittimen kohde puolestaan vaihdettiin muuttujaan b.

Harjoituksessa opittiin, etta osoitin voidaan asettaa
osoittamaan toiseen muuttujaan, mutta referenssin
kohdetta ei voida vaihtaa alustamisen jalkeen.

## ClassB-luokka

ClassB on harjoituksessa kaytetty luokka, joka sisaltaa
merkkijonomuuttujan info.

### Jasenmuuttujat

- `info` - Olion sisaltama teksti.

### Jasenfunktiot

- `ClassB()` - Oletuskonstruktori.
- `getInfo()` - Palauttaa info-muuttujan arvon.
- `setInfo(string info)` - Asettaa muuttujalle uuden arvon.

ClassB-luokkaa kaytettiin olioiden kopioimisen
ja referenssina valittamisen testaamiseen.

## ClassA1 - Olio argumenttina

ClassA1-luokassa ClassB-olio vastaanotetaan arvona.

```cpp
ClassA1::ClassA1(ClassB value) : objectB(value)
{
}
```

ClassA1 sisaltaa oman kopionsa ClassB-oliosta.

Kun kopion tietoa muutetaan, alkuperaisen olion
tiedot pysyvat muuttumattomina.

### Testaus

Paaohjelmassa luotiin ClassB-olio ja annettiin se
ClassA1-luokan konstruktorille.

```cpp
ClassB objectB;
objectB.setInfo("Alkuperainen tieto");

ClassA1 objectA1(objectB);

objectA1.setBinfo("Muutettu tieto");
```

Testauksessa havaittiin, etta ClassA1:n kopion tieto
muuttui, mutta alkuperaisen ClassB-olion tieto pysyi samana.

## ClassA2 - Referenssi argumenttina

ClassA2-luokassa ClassB-olio vastaanotetaan referenssina.

```cpp
ClassA2::ClassA2(ClassB &value) : refB(value)
{
}
```

Tassa tapauksessa ClassA2 ei tallenna omaa kopiota,
vaan viittaa alkuperaiseen ClassB-olioon.

### Testaus

Paaohjelmassa luotiin ClassA2-olio, jolle annettiin
alkuperainen ClassB-olio referenssina.

```cpp
ClassA2 objectA2(objectB);

objectA2.setBinfo("Tieto muutettu referenssin kautta");
```

Kun ClassA2 muuttaa tietoa, muutos nakyy myos
alkuperaisessa ClassB-oliossa.

ClassA1:n aikaisemmin luotu kopio ei kuitenkaan muutu.

## Ohjelman testaus

Ohjelma toteutettiin ja testattiin Qt Creatorissa.

Kaikki harjoituksen osat toimivat oikein.

### Olio argumenttina

```text
--- Olio argumenttina ---
ClassB alkuperainen tieto: Alkuperainen tieto
ClassA1 kopion tieto: Alkuperainen tieto
ClassA1 muutoksen jalkeen: Muutettu tieto
ClassB muutoksen jalkeen: Alkuperainen tieto
```

### Referenssi argumenttina

```text
--- Referenssi argumenttina ---
ClassB alkuperainen tieto: Alkuperainen tieto
ClassA2 referenssin tieto: Alkuperainen tieto
ClassA2 muutoksen jalkeen: Tieto muutettu referenssin kautta
ClassB muutoksen jalkeen: Tieto muutettu referenssin kautta
ClassA1 kopion tieto: Muutettu tieto
```

Tulostuksista nahdaan, etta kopion muuttaminen ei
vaikuta alkuperaiseen olioon.

Referenssin kautta tehty muutos puolestaan vaikuttaa
suoraan alkuperaiseen olioon.

## Yhteenveto

Harjoituksessa opittiin:

- Osoittimien luominen ja kayttaminen.
- Muuttujien muistiosoitteiden kasittely.
- Osoittimen kohteen vaihtaminen.
- Referenssien luominen ja kayttaminen.
- Osoittimen ja referenssin erot.
- Olioiden valittaminen arvona eli kopiona.
- Olioiden valittaminen referenssina.
- Alkuperaisen olion ja kopion erillinen toiminta.

Harjoitus auttoi ymmartamaan, miten C++ kasittelee
muuttujia ja olioita muistissa.

Ohjelma toteutettiin C++-kielella Qt Creatorissa.