# KirBot
![](cook.gif)
Control software for the 4R manipulator CAD at [this link](https://www.instructables.com/3D-Printed-Robot-Arm/). It's called kirbot cus they only had pink filament when I was printing some parts.

## How to Run Kirbot
1 Install the [arduino threads](https://docs.arduino.cc/libraries/arduino_threads/) plugin for the arduino-cli compiler.
2. Run make_header.py (arduino does not have a filesystem, so all of my webpages and images were base64'd into a giant header file.
3. Run `compile.sh` while hooked up to your arduino, then reboot and you should be ready to go

## Kirbot interface
I moreso made this for the fun of implementing IK rather than actually trying to make something useful, so we use a web interface for controlling the robot. Submit your goal poses (absolute or relative), or upload a trajectory as JSON
