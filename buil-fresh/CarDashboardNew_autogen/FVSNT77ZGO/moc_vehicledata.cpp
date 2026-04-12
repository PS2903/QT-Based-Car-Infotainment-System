/****************************************************************************
** Meta object code from reading C++ file 'vehicledata.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../backend/vehicledata.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'vehicledata.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_VehicleData_t {
    QByteArrayData data[17];
    char stringdata0[176];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_VehicleData_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_VehicleData_t qt_meta_stringdata_VehicleData = {
    {
QT_MOC_LITERAL(0, 0, 11), // "VehicleData"
QT_MOC_LITERAL(1, 12, 12), // "speedChanged"
QT_MOC_LITERAL(2, 25, 0), // ""
QT_MOC_LITERAL(3, 26, 19), // "displaySpeedChanged"
QT_MOC_LITERAL(4, 46, 10), // "rpmChanged"
QT_MOC_LITERAL(5, 57, 12), // "mediaChanged"
QT_MOC_LITERAL(6, 70, 19), // "tyrePressureChanged"
QT_MOC_LITERAL(7, 90, 15), // "albumArtChanged"
QT_MOC_LITERAL(8, 106, 5), // "speed"
QT_MOC_LITERAL(9, 112, 3), // "rpm"
QT_MOC_LITERAL(10, 116, 12), // "displaySpeed"
QT_MOC_LITERAL(11, 129, 8), // "albumArt"
QT_MOC_LITERAL(12, 138, 6), // "tyreFL"
QT_MOC_LITERAL(13, 145, 6), // "tyreFR"
QT_MOC_LITERAL(14, 152, 6), // "tyreRL"
QT_MOC_LITERAL(15, 159, 6), // "tyreRR"
QT_MOC_LITERAL(16, 166, 9) // "tyreSpare"

    },
    "VehicleData\0speedChanged\0\0displaySpeedChanged\0"
    "rpmChanged\0mediaChanged\0tyrePressureChanged\0"
    "albumArtChanged\0speed\0rpm\0displaySpeed\0"
    "albumArt\0tyreFL\0tyreFR\0tyreRL\0tyreRR\0"
    "tyreSpare"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_VehicleData[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       9,   50, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       6,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   44,    2, 0x06 /* Public */,
       3,    0,   45,    2, 0x06 /* Public */,
       4,    0,   46,    2, 0x06 /* Public */,
       5,    0,   47,    2, 0x06 /* Public */,
       6,    0,   48,    2, 0x06 /* Public */,
       7,    0,   49,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
       8, QMetaType::Int, 0x00495001,
       9, QMetaType::Int, 0x00495001,
      10, QMetaType::Double, 0x00495001,
      11, QMetaType::QString, 0x00495001,
      12, QMetaType::Int, 0x00495103,
      13, QMetaType::Int, 0x00495103,
      14, QMetaType::Int, 0x00495103,
      15, QMetaType::Int, 0x00495103,
      16, QMetaType::Int, 0x00495103,

 // properties: notify_signal_id
       0,
       2,
       1,
       5,
       4,
       4,
       4,
       4,
       4,

       0        // eod
};

void VehicleData::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<VehicleData *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->speedChanged(); break;
        case 1: _t->displaySpeedChanged(); break;
        case 2: _t->rpmChanged(); break;
        case 3: _t->mediaChanged(); break;
        case 4: _t->tyrePressureChanged(); break;
        case 5: _t->albumArtChanged(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (VehicleData::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VehicleData::speedChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (VehicleData::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VehicleData::displaySpeedChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (VehicleData::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VehicleData::rpmChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (VehicleData::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VehicleData::mediaChanged)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (VehicleData::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VehicleData::tyrePressureChanged)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (VehicleData::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VehicleData::albumArtChanged)) {
                *result = 5;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<VehicleData *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< int*>(_v) = _t->speed(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->rpm(); break;
        case 2: *reinterpret_cast< double*>(_v) = _t->displaySpeed(); break;
        case 3: *reinterpret_cast< QString*>(_v) = _t->albumArt(); break;
        case 4: *reinterpret_cast< int*>(_v) = _t->tyreFL(); break;
        case 5: *reinterpret_cast< int*>(_v) = _t->tyreFR(); break;
        case 6: *reinterpret_cast< int*>(_v) = _t->tyreRL(); break;
        case 7: *reinterpret_cast< int*>(_v) = _t->tyreRR(); break;
        case 8: *reinterpret_cast< int*>(_v) = _t->tyreSpare(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<VehicleData *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 4: _t->setTyreFL(*reinterpret_cast< int*>(_v)); break;
        case 5: _t->setTyreFR(*reinterpret_cast< int*>(_v)); break;
        case 6: _t->setTyreRL(*reinterpret_cast< int*>(_v)); break;
        case 7: _t->setTyreRR(*reinterpret_cast< int*>(_v)); break;
        case 8: _t->setTyreSpare(*reinterpret_cast< int*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
    (void)_a;
}

QT_INIT_METAOBJECT const QMetaObject VehicleData::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_VehicleData.data,
    qt_meta_data_VehicleData,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *VehicleData::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *VehicleData::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_VehicleData.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int VehicleData::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 6;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 9;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void VehicleData::speedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void VehicleData::displaySpeedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void VehicleData::rpmChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void VehicleData::mediaChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void VehicleData::tyrePressureChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void VehicleData::albumArtChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
