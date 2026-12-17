# Number Our Days

A small Qt 6 app: pick two dates, press Calculate, and see the number of
days between them. Each calculation is added to a history list.

## Build on Linux

    sudo apt install cmake qt6-base-dev
    cmake -S . -B build
    cmake --build build
    ./build/NumberOurDays

## Build on Windows (MinGW kit from the Qt installer)

Open a terminal where Qt's MinGW and CMake are on PATH (or use the
"Qt 6.x.x (MinGW 64-bit)" Start menu shortcut), then:

    cmake -S . -B build -G "MinGW Makefiles" -DCMAKE_PREFIX_PATH=C:/Qt/6.x.x/mingw_64
    cmake --build build

Package it for sharing:

    mkdir dist
    copy build\NumberOurDays.exe dist\
    cd dist
    C:\Qt\6.x.x\mingw_64\bin\windeployqt.exe NumberOurDays.exe

Zip the `dist` folder and send it.
