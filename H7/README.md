# H7 - Qt Widgets -laskurisovellus

Olio-ohjelmoinnin viikon 7 harjoitus, jossa tutustuttiin
Qt Widgets -sovelluksen luomiseen ja graafisen käyttöliittymän toteuttamiseen.

Harjoituksessa toteutettiin laskurisovellus, jossa käyttäjä voi
kasvattaa laskurin arvoa sekä nollata sen painikkeiden avulla.

## Harjoituksen tavoite

Harjoituksen tavoitteena oli tutustua seuraaviin Qt:n ominaisuuksiin:

- Qt Widgets Application -projektin luominen.
- Graafisen käyttöliittymän suunnittelu Qt Designerilla.
- QPushButton-painikkeiden käyttäminen.
- QLineEdit- ja QLabel-elementtien käyttäminen.
- Signaalien ja slottien hyödyntäminen.
- Käyttöliittymän päivittäminen C++-koodilla.

## Projektin rakenne

Projekti luotiin Qt Creatorissa Qt Widgets Application -tyyppisenä.

Projektissa käytettiin seuraavia tiedostoja:

- `main.cpp` - Ohjelman pääohjelma.
- `mainwindow.h` - MainWindow-luokan määrittely.
- `mainwindow.cpp` - MainWindow-luokan toteutus.
- `mainwindow.ui` - Graafisen käyttöliittymän rakenne.
- `CMakeLists.txt` - Projektin CMake-asetukset.

## Käyttöliittymä

Käyttöliittymä toteutettiin Qt Creatorin Design-näkymässä.

Sovellukseen lisättiin kaksi painiketta, tekstikenttä ja tekstielementti.

### Käyttöliittymän elementit

| Elementti | ObjectName | Tarkoitus |
|---|---|---|
| QPushButton | `btnCount` | Kasvattaa laskuria yhdellä |
| QPushButton | `btnReset` | Nollaa laskurin |
| QLineEdit | `txtResult` | Näyttää laskurin arvon |
| QLabel | `labelInfo` | Näyttää painallusten lukumäärän |

Sovelluksen käynnistyessä laskurin arvo on 0.

Tekstikentässä näkyy numero 0 ja tekstielementissä lukee
"Painiketta painettu 0 kertaa".

## MainWindow-luokka

MainWindow-luokka perii Qt:n QMainWindow-kantaluokan.

Luokassa määriteltiin laskurin muuttuja sekä
painikkeiden toiminnallisuudet.

### Laskurin muuttuja

```cpp
private:
    Ui::MainWindow *ui;

    // Laskurin arvo, aluksi nolla
    int counter = 0;
```

Muuttuja `counter` tallentaa laskurin nykyisen arvon.

Laskurin alkuarvoksi asetettiin 0.

### Painikkeiden slotit

```cpp
private slots:
    void on_btnCount_clicked();
    void on_btnReset_clicked();
```

Painikkeiden toiminnallisuudet toteutettiin slottien avulla.

Qt yhdistää nämä slotit painikkeiden clicked-signaaleihin
automaattisesti nimeämiskäytännön perusteella.

## Count-painikkeen toiminta

Count-painikkeen painaminen kasvattaa laskurin arvoa yhdellä.

```cpp
void MainWindow::on_btnCount_clicked()
{
    // Kasvatetaan laskuria yhdellä
    counter++;

    // Päivitetään tekstikentän arvo
    ui->txtResult->setText(QString::number(counter));

    // Päivitetään tekstielementti
    ui->labelInfo->setText(
        QString("Painiketta painettu %1 kertaa").arg(counter));
}
```

### Laskurin kasvattaminen

```cpp
counter++;
```

Kasvattaa muuttujan arvoa yhdellä.

### Tekstikentän päivittäminen

```cpp
ui->txtResult->setText(QString::number(counter));
```

QString::number() muuntaa kokonaisluvun tekstiksi,
joka voidaan näyttää QLineEdit-elementissä.

### QLabel-elementin päivittäminen

```cpp
ui->labelInfo->setText(
    QString("Painiketta painettu %1 kertaa").arg(counter));
```

QString::arg() korvaa tekstissä olevan %1-merkinnän
laskurin nykyisellä arvolla.

## Reset-painikkeen toiminta

Reset-painike palauttaa laskurin arvon nollaan.

```cpp
void MainWindow::on_btnReset_clicked()
{
    // Nollataan laskuri
    counter = 0;

    // Päivitetään tekstikentän arvo
    ui->txtResult->setText(QString::number(counter));

    // Päivitetään tekstielementti
    ui->labelInfo->setText(
        QString("Painiketta painettu %1 kertaa").arg(counter));
}
```

Reset-painikkeen painaminen päivittää sekä tekstikentän
että tekstielementin näyttämään arvon 0.

## Pääohjelma

Pääohjelmassa luodaan QApplication-olio ja MainWindow-ikkuna.

```cpp
#include "mainwindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    MainWindow w;
    w.show();

    return QCoreApplication::exec();
}
```

QApplication huolehtii sovelluksen toiminnasta
ja tapahtumien käsittelystä.

MainWindow-olio luo sovelluksen pääikkunan,
joka näytetään käyttäjälle show()-metodilla.

## Ohjelman testaus

Ohjelma toteutettiin ja testattiin Qt Creatorissa.

Testauksessa kokeiltiin Count- ja Reset-painikkeiden toimintaa.

### Sovelluksen käynnistäminen

Sovelluksen käynnistyessä:

- Laskurin arvo on 0.
- Tekstikentässä näkyy 0.
- Tekstielementissä lukee "Painiketta painettu 0 kertaa".

### Count-painikkeen testaaminen

Count-painiketta painettiin kahdeksan kertaa.

Tämän jälkeen:

- Tekstikentässä näkyi 8.
- Tekstielementissä luki "Painiketta painettu 8 kertaa".

### Reset-painikkeen testaaminen

Reset-painikkeen painamisen jälkeen:

- Laskurin arvo palautui nollaan.
- Tekstikentässä näkyi 0.
- Tekstielementissä luki "Painiketta painettu 0 kertaa".

Molemmat painikkeet toimivat testauksessa oikein.

## Yhteenveto

Harjoituksessa opittiin:

- Qt Widgets -sovelluksen luominen.
- Käyttöliittymän suunnittelu Qt Designerilla.
- QPushButton-, QLineEdit- ja QLabel-elementtien käyttäminen.
- Käyttöliittymäelementtien nimeäminen.
- Painikkeiden clicked-signaalien käsittely sloteilla.
- Laskurin arvon kasvattaminen ja nollaaminen.
- QString::number()-funktion käyttäminen.
- QLabel- ja QLineEdit-elementtien päivittäminen C++-koodilla.

Harjoitus auttoi ymmärtämään graafisen käyttöliittymän
ja C++-ohjelmakoodin välistä toimintaa.

Ohjelma toteutettiin C++-kielellä Qt Creatorissa.

Sovelluksen toiminta testattiin onnistuneesti.