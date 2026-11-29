#!/bin/bash

if [ "$EUID" -eq 0 ]; then
    echo "Running as root (sudo)"
    git clone https://github.com/Aleksander-Sapieha/Life-Cpp
    cd Life-Cpp
    sudo make install
    cd ..
    rm -rf Life-Cpp
    echo "Game installed! run \"life-cpp to play\""
else
    echo "Installing requires root. try using sudo"
fi

