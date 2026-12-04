#include <QCoreApplication>
#include<QTimer>

#include "networkdevice.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    // Create 3 NetworkDevice Objects with name Router_i with parent QCoreApplication
    NetworkDevice *Router_1 = new NetworkDevice(QString("Router_1"), QString("192.168.1.0"), &a);
    NetworkDevice *Router_2 = new NetworkDevice(QString("Router_2"), QString("192.168.1.1"), &a);
    NetworkDevice *Router_3 = new NetworkDevice(QString("Router_3"), QString("192.168.1.2"), &a);

    // Create 2 NetworkDevice Objects with name Switch_i with parent Router_1
    NetworkDevice *Switch_1 = new NetworkDevice(QString("Switch_1"), QString("192.168.2.0"), Router_1);
    NetworkDevice *Switch_2 = new NetworkDevice(QString("Switch_2"), QString("192.168.2.1"), Router_1);

    // Create 1 NetworkDevice Object with name Switch_3 with parent Router_2
    NetworkDevice *Switch_3 = new NetworkDevice(QString("Switch_3"), QString("192.168.2.2"), Router_2);

    // Create 1 NetworkDevice Object with name Switch_4 without parent
    NetworkDevice *Switch_4 = new NetworkDevice(QString("Switch_4"), QString("192.168.2.3"));
    //setting Router_3 as parent to switch_4
    Switch_4->setParent(Router_3);


    QTimer qt;

    //set a timer to quit after 4 seconds after running or exec
    qt.singleShot(4000, &a, &QCoreApplication::quit);


    return QCoreApplication::exec();
}
