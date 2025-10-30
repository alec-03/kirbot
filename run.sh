#!/usr/bin/bash
FQBN=arduino:mbed_nano:nanorp2040connect
PORT=$(arduino-cli board list | grep -oE "^/dev/[a-zA-Z0-9]+")

./compile.sh
if [ $? -eq 0 ]; then
    arduino-cli upload -p $PORT --fqbn $FQBN robot
fi