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
    void btnCountSlot();
    void btnResetSlot();

private:
    Ui::MainWindow *ui;
    void updateCount();                 // Kokeilua. Onko oikeaoppinen tapa olio-ohjelmoinnissa?
    int counter;
};
#endif // MAINWINDOW_H
