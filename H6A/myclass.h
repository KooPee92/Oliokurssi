#ifndef MYCLASS_H
#define MYCLASS_H

#include <QObject>
#include <iostream>
#include <QDebug>

using namespace std;

class MyClass : public QObject
{
    Q_OBJECT

public:
    MyClass(QObject* parent = nullptr);

    // Funktio, joka lähettää signaalin
    void raiseMySignal();

signals:
    // Luokan oma signaali
    void mySignal();

public slots:
    // Funktio, joka suoritetaan signaalin vastaanottamisen jälkeen
    void mySlot();
};

#endif // MYCLASS_H
