#ifndef EXAMPLECLASS_H
#define EXAMPLECLASS_H

#include <QObject>
#include <QThread>
#include <QCoreApplication>
#include <QDebug>

class ExampleClass : public QObject
{
    Q_OBJECT

public:
    explicit ExampleClass(QObject *parent = nullptr);

    // Metodi, joka odottaa sekunnin ja lähettää signaalin
    void startToWait();

signals:
    // Signaali, joka ilmoittaa odotuksen päättymisestä
    void readyToSay();

public slots:
    // Slotti, joka suoritetaan signaalin vastaanottamisen jälkeen
    void sayHelloSlot();
};

#endif // EXAMPLECLASS_H