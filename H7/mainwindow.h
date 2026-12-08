#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    // Count-painikkeen toiminto
    void on_btnCount_clicked();

    // Reset-painikkeen toiminto
    void on_btnReset_clicked();

private:
    Ui::MainWindow *ui;

    // Laskurin arvo, aluksi nolla
    int counter = 0;
};

#endif // MAINWINDOW_H