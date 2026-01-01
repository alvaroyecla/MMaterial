#pragma once

#include <QObject>
#include <qqmlintegration.h>

class BooleanValue : public QObject {
    Q_OBJECT
    QML_ELEMENT
    Q_PROPERTY(bool isOn READ isOn WRITE setOn NOTIFY isOnChanged)

public:
    explicit BooleanValue(QObject* parent = nullptr);

    bool isOn() const;

public slots:
    void setOn(bool isOn);
    void toggle();

signals:
    void isOnChanged(bool isOn);

private:
    bool isOn_ = false;
};
