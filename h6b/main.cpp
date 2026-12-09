#include <QCoreApplication>
#include "exampleclass.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    ExampleClass Example;
    Example.startToWait();

    return QCoreApplication::exec();
}
