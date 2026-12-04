#ifndef NETWORKDEVICE_H
#define NETWORKDEVICE_H

#include <QObject>

class NetworkDevice : public QObject
{
    Q_OBJECT
public:
    explicit NetworkDevice(QString deviceName, QString IP, QObject *parent = nullptr);
    virtual ~NetworkDevice();


signals:

private:
    QString device_name, IP;

};

#endif // NETWORKDEVICE_H
