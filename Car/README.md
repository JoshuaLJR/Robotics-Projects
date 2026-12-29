# ESP-32 Controlled RC Car 
My main beginner electronics project: A toy car rewired to take keyboard commands. 

## How it works
ESP32 -> Arduino UNO replacement -> L293D motor driver -> Car

The ESP32 sends single letter commands over serial, then the Uno turns them into motor driver signals. I made the motors move with the Uno first before using the ESP32 to send commands. The Notes file of the project shows the wiring diagram on Word (I don't know how to use CAD yet).

## Commands
## Commands
| Key | Action |
|-----|--------|
| [w] | Forward |
| [s] | Backward |
| [a] | Left |
| [d] | Right |
| [f] | Stop |
| [g] | Straight | 
## Parts
ESP32, Hosyond R3, L293D, drive motor, steering motor

## Demo link 
[[Car/Vid 20260912 222702.mp4](https://github.com/JoshuaLJR/Robotics-Projects-and-Practice/blob/main/Car/Vid%2020260912%20222702.mp4)](https://github.com/JoshuaLJR/Robotics-Projects-and-Practice/blob/main/Car/RC%20Car.mp4)

## What I learned
I kept troubleshooting it until I realized I accidentally switched around the TX/RX wiring between the ESP32 and Uno. It was also my first time soldering together the wires on the RC car. 
