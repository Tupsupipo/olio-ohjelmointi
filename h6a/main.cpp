#include <QCoreApplication>
#include "myclass.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    MyClass objMyObj;
    objMyObj.raiseMySignal();
    return 0;
}
