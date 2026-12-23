# Turret

A small desk turret that follows a coloured object, using an external camera and a motor.

![Turret Board v1](images/board.png)

## The board

The board connects an ESP32, a TB6612 motor driver, a 6 V battery pack, a capacitor and a small motor with an encoder.

1. The ESP32 decides how fast and in which direction the motor should turn.
2. The motor driver switches the battery power to the motor.
3. The encoder on the motor sends pulses back, so the ESP32 knows how far the motor has turned.

![Schematic](images/schematic.png)

## Design decisions

- **Motor driver:** an ESP32 pin can only supply a few milliamps. The motor needs much more current, so it gets its power from the battery through the driver.
- **Wide motor tracks (1 mm):** the motor and battery tracks carry more current than the signal tracks (0.25 mm). Wider tracks have less resistance, so they stay cooler.
- **GND area on the back:** all parts share one ground, and the motor current gets a wide path back to the battery.
- **Sockets:** the ESP32 and the driver plug in, so they can be replaced.

## Status

- [x] Schematic (KiCad, ERC without errors)
- [x] PCB layout (KiCad, DRC without errors), not manufactured yet
- [ ] Motor and encoder on a breadboard
- [ ] Motor control code (C++)
- [ ] Object tracking with the camera

## Folders

- `KiCad`: schematic and board
- `Blink`: first test program for the ESP32
