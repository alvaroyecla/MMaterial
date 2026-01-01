#include "BooleanValue.h"

BooleanValue::BooleanValue(QObject* parent) : QObject(parent) {}

bool BooleanValue::isOn() const {
    return isOn_;
}

void BooleanValue::setOn(bool isOn) {
    if (isOn_ == isOn) {
        return;
    }
    isOn_ = isOn;
    emit isOnChanged(isOn_);
}

void BooleanValue::toggle() {
    setOn(!isOn_);
}
