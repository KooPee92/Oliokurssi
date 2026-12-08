#include "myclass.h"

// Konstruktori
MyClass::MyClass(QObject *parent) : QObject(parent)
{
    // Vanha tapa yhdistää signaali ja slotti
    // connect(this, SIGNAL(mySignal()), this, SLOT(mySlot()));

    // Uusi tapa yhdistää signaali ja slotti
    connect(this, &MyClass::mySignal, this, &MyClass::mySlot);
}

// Lähetetään signaali
void MyClass::raiseMySignal()
{
    emit mySignal();
}

// Slotti suoritetaan, kun signaali lähetetään
void MyClass::mySlot()
{
    qDebug() << "mySlottia kutsuttiin";

}