#include "dialeqt.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    a.setOrganizationName("LingvoDoc");
    a.setApplicationName("Dialeqt");
    Dialeqt w;
    w.show();
    
    return a.exec();
}
