#include "networkdevice.h"
#include <QDebug>

NetworkDevice::NetworkDevice(QString deviceName, QString IP, QObject *parent)
    : QObject{parent}
{
    this->device_name=deviceName;
    this->IP=IP;
    qInfo()<<this<<" Constructor of "<<device_name<<" with IP "<<IP<<" Parent_Objec => "<<parent;

}

NetworkDevice::~NetworkDevice(){

    qInfo()<<this<<" Destructor of "<<device_name<<" with IP "<<IP<<" Parent_Objec => "<<parent();

}


