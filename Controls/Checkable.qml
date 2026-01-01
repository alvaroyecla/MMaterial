import QtQuick 

Item {
    id: _root

    property alias checked: _state.isOn
    property bool customCheckImplementation: false

    property alias mouseArea: mouseArea

    signal clicked

    BooleanValue {
        id: _state
    }

    MouseArea {
        id: mouseArea

        anchors.fill: _root

        hoverEnabled: _root.enabled
        cursorShape: containsMouse ? Qt.PointingHandCursor : Qt.ArrowCursor

        onClicked: {
            _root.clicked();
            if(!_root.customCheckImplementation)
                _state.toggle();
        }
    }
}
