#include <QCoreApplication>
#include "exampleclass.h"

int main(int argc, char *argv[])
{
    // Luodaan Qt-konsolisovellus
    QCoreApplication a(argc, argv);

    // Luodaan ExampleClass-olio
    ExampleClass olio;

    // Käynnistetään sekunnin odotus ja lähetetään signaali
    olio.startToWait();

    return 0;
}
