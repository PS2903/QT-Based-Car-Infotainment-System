/****************************************************************************
** Meta object code from reading C++ file 'settingscontroller.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../backend/Settings/settingscontroller.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'settingscontroller.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SettingsController_t {
    QByteArrayData data[24];
    char stringdata0[375];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SettingsController_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SettingsController_t qt_meta_stringdata_SettingsController = {
    {
QT_MOC_LITERAL(0, 0, 18), // "SettingsController"
QT_MOC_LITERAL(1, 19, 20), // "cruiseControlChanged"
QT_MOC_LITERAL(2, 40, 0), // ""
QT_MOC_LITERAL(3, 41, 16), // "bluetoothChanged"
QT_MOC_LITERAL(4, 58, 17), // "brightnessChanged"
QT_MOC_LITERAL(5, 76, 13), // "volumeChanged"
QT_MOC_LITERAL(6, 90, 23), // "collisionWarningChanged"
QT_MOC_LITERAL(7, 114, 14), // "settingsOpened"
QT_MOC_LITERAL(8, 129, 21), // "openCategoryRequested"
QT_MOC_LITERAL(9, 151, 8), // "category"
QT_MOC_LITERAL(10, 160, 12), // "openSettings"
QT_MOC_LITERAL(11, 173, 12), // "openCategory"
QT_MOC_LITERAL(12, 186, 20), // "cruiseControlEnabled"
QT_MOC_LITERAL(13, 207, 23), // "setCruiseControlEnabled"
QT_MOC_LITERAL(14, 231, 7), // "enabled"
QT_MOC_LITERAL(15, 239, 16), // "bluetoothEnabled"
QT_MOC_LITERAL(16, 256, 19), // "setBluetoothEnabled"
QT_MOC_LITERAL(17, 276, 10), // "brightness"
QT_MOC_LITERAL(18, 287, 13), // "setBrightness"
QT_MOC_LITERAL(19, 301, 5), // "value"
QT_MOC_LITERAL(20, 307, 6), // "volume"
QT_MOC_LITERAL(21, 314, 9), // "setVolume"
QT_MOC_LITERAL(22, 324, 23), // "collisionWarningEnabled"
QT_MOC_LITERAL(23, 348, 26) // "setCollisionWarningEnabled"

    },
    "SettingsController\0cruiseControlChanged\0"
    "\0bluetoothChanged\0brightnessChanged\0"
    "volumeChanged\0collisionWarningChanged\0"
    "settingsOpened\0openCategoryRequested\0"
    "category\0openSettings\0openCategory\0"
    "cruiseControlEnabled\0setCruiseControlEnabled\0"
    "enabled\0bluetoothEnabled\0setBluetoothEnabled\0"
    "brightness\0setBrightness\0value\0volume\0"
    "setVolume\0collisionWarningEnabled\0"
    "setCollisionWarningEnabled"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SettingsController[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      19,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,  109,    2, 0x06 /* Public */,
       3,    1,  112,    2, 0x06 /* Public */,
       4,    1,  115,    2, 0x06 /* Public */,
       5,    1,  118,    2, 0x06 /* Public */,
       6,    1,  121,    2, 0x06 /* Public */,
       7,    0,  124,    2, 0x06 /* Public */,
       8,    1,  125,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      10,    0,  128,    2, 0x0a /* Public */,
      11,    1,  129,    2, 0x0a /* Public */,
      12,    0,  132,    2, 0x0a /* Public */,
      13,    1,  133,    2, 0x0a /* Public */,
      15,    0,  136,    2, 0x0a /* Public */,
      16,    1,  137,    2, 0x0a /* Public */,
      17,    0,  140,    2, 0x0a /* Public */,
      18,    1,  141,    2, 0x0a /* Public */,
      20,    0,  144,    2, 0x0a /* Public */,
      21,    1,  145,    2, 0x0a /* Public */,
      22,    0,  148,    2, 0x0a /* Public */,
      23,    1,  149,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    9,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    9,
    QMetaType::Bool,
    QMetaType::Void, QMetaType::Bool,   14,
    QMetaType::Bool,
    QMetaType::Void, QMetaType::Bool,   14,
    QMetaType::Int,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Int,
    QMetaType::Void, QMetaType::Int,   19,
    QMetaType::Bool,
    QMetaType::Void, QMetaType::Bool,   14,

       0        // eod
};

void SettingsController::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SettingsController *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->cruiseControlChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 1: _t->bluetoothChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 2: _t->brightnessChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: _t->volumeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->collisionWarningChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 5: _t->settingsOpened(); break;
        case 6: _t->openCategoryRequested((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 7: _t->openSettings(); break;
        case 8: _t->openCategory((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 9: { bool _r = _t->cruiseControlEnabled();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 10: _t->setCruiseControlEnabled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 11: { bool _r = _t->bluetoothEnabled();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 12: _t->setBluetoothEnabled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 13: { int _r = _t->brightness();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 14: _t->setBrightness((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 15: { int _r = _t->volume();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 16: _t->setVolume((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 17: { bool _r = _t->collisionWarningEnabled();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 18: _t->setCollisionWarningEnabled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (SettingsController::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SettingsController::cruiseControlChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (SettingsController::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SettingsController::bluetoothChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (SettingsController::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SettingsController::brightnessChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (SettingsController::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SettingsController::volumeChanged)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (SettingsController::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SettingsController::collisionWarningChanged)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (SettingsController::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SettingsController::settingsOpened)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (SettingsController::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SettingsController::openCategoryRequested)) {
                *result = 6;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject SettingsController::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_SettingsController.data,
    qt_meta_data_SettingsController,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SettingsController::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SettingsController::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SettingsController.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int SettingsController::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 19)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 19;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 19)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 19;
    }
    return _id;
}

// SIGNAL 0
void SettingsController::cruiseControlChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void SettingsController::bluetoothChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void SettingsController::brightnessChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void SettingsController::volumeChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void SettingsController::collisionWarningChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void SettingsController::settingsOpened()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void SettingsController::openCategoryRequested(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
