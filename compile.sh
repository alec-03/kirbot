#!/usr/bin/bash
FQBN=arduino:mbed_nano:nanorp2040connect
python3 make_header.py
arduino-cli compile --fqbn arduino:mbed_nano:nanorp2040connect robot