# Turret

A small desk turret that will follow a coloured object, using an external camera and a motor. The circuit board is designed, the control code comes next.

![Turret Board v1](images/board.png)

## The board

The board connects an ESP32, a TB6612 motor driver, a 6 V battery pack, a capacitor and a small motor with an encoder. The ESP32 is powered over USB, the motor by the battery.

1. The ESP32 decides how fast and in which direction the motor should turn.
2. The motor driver switches the battery power to the motor.
3. The encoder on the motor sends pulses back, so the ESP32 knows how far the motor has turned.

![Schematic](images/schematic.png)

| Signal | ESP32 pin | Job |
|---|---|---|
| PWMA | GPIO25 | motor speed |
| AIN1, AIN2 | GPIO26, GPIO27 | motor direction |
| STBY | GPIO33 | driver on or off |
| ENC_A, ENC_B | GPIO18, GPIO19 | encoder pulses |

## Design decisions

- **Motor driver:** an ESP32 pin can only supply about 20 mA. The motor needs much more current, so it gets its power from the battery through the driver.
- **Wide motor tracks (1 mm):** the motor and battery tracks carry more current than the signal tracks (0.25 mm). Wider tracks have less resistance, so they stay cooler.
- **GND area on the back:** all parts share one ground, and the motor current gets a wide path back to the battery.
- **Sockets:** the ESP32 and the driver plug in, so they can be replaced.

## Status

- [x] Schematic (KiCad, ERC without errors)
- [x] PCB layout (KiCad, DRC without errors), not manufactured yet
- [ ] Motor and encoder on a breadboard
- [ ] Motor control code (C++)
- [ ] Object tracking with the camera
