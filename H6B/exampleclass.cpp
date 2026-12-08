#include "exampleclass.h"

// Konstruktori
ExampleClass::ExampleClass(QObject *parent)
    : QObject(parent)
{
    // Tulostetaan aloitusviesti
    qDebug() << "Start";

    // Yhdistetään signaali ja slotti
    connect(this, &ExampleClass::readyToSay,
            this, &ExampleClass::sayHelloSlot);

    // Tulostetaan lopetusviesti
    qDebug() << "End";
}

// Odotetaan yksi sekunti ja lähetetään signaali
void ExampleClass::startToWait()
{
    QThread::msleep(1000);

    emit readyToSay();
}

// Slotti suoritetaan signaalin vastaanottamisen jälkeen
void ExampleClass::sayHelloSlot()
{
    qDebug() << "Terve";
}