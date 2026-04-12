cmake_minimum_required(VERSION 3.14)

project(CarDashboardNew LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)
find_package(Qt5 REQUIRED COMPONENTS
    Core
    Quick
    Location
    Positioning

)

find_package(Qt5 REQUIRED COMPONENTS Core Quick Location Positioning)





add_executable(CarDashboardNew
    main.cpp
    backend/vehicledata.cpp
    backend/vehicledata.h
    backend/musiccontroller.cpp
    backend/musiccontroller.h
    backend/dashboardcontroller.cpp   # ✅ ONLY ONCE
    backend/dashboardcontroller.h
    backend/Settings/settingscontroller.cpp
    backend/Settings/settingscontroller.h
    backend/Settings/vehiclesettings.cpp
    backend/Settings/vehiclesettings.h
    backend/Core/drivingstatemanager.cpp
    backend/appsettings.cpp
    backend/appsettings.h
    backend/Settings/connectivitycontroller.cpp
    backend/Settings/connectivitycontroller.h
    backend/Settings/wificontroller.cpp
    backend/Settings/wificontroller.h
    backend/Settings/audiocontroller.cpp
    backend/Settings/audiocontroller.h
    backend/Settings/displaycontroller.cpp
    backend/Settings/displaycontroller.h
    backend/navigationmanager.cpp
    backend/navigationmanager.h
)

target_include_directories(CarDashboardNew PRIVATE
    backend/Core
    backend/Settings
)



target_link_libraries(CarDashboardNew
    Qt5::Quick
    Qt5::Core
    Qt5::Location
    Qt5::Positioning



)


