# Tiny Conveyor

This project involves a miniaturized conveyor belt system controlled by an Arduino and a C# desktop application. The system can control the direction of the conveyor and interact with various sensors and actuators.

## Project Structure

- **Arduino Code/**:
  - `sketch_dec16a.ino`: The operational firmware for the Arduino. It manages motor control (PWM), reads sensors, and handles serial communication instructions.
- **Control Application/**:
  - `Control Application.sln`: A Visual Studio solution for a C# Windows Forms application.
  - Controls the conveyor via Serial Port (COM).
  - Features a GUI to connect to the device and visualize sensor status.
- **Mechanical Design/**:
  - `final.cdr`: CorelDRAW file containing the physical design of the conveyor structure.

## Features

- **Bidirectional Control**: The Arduino code supports forward ('f') and backward ('b') movement commands.
- **Sensor Integration**: Reads analog values (likely IR or light sensors) to detect objects on the belt.
- **Serial Interface**: Allows external control via the PC application using simple character commands ('s', 'n', 'A', etc.).
- **Visual Feedback**: The PC app changes UI element colors based on sensor data received from the hardware.

## Usage

1. **Hardware Setup**:
   - Fabricate the mechanical parts using the `Mechanical Design/final.cdr` file.
   - Connect motors and sensors to the Arduino pins as defined in `sketch_dec16a.ino`.
2. **Firmware**:
   - Upload `sketch_dec16a.ino` to the Arduino board.
3. **Software**:
   - Open `Control Application/Control Application.sln` in Visual Studio.
   - Build and run the app.
   - Select the correct COM port and connect to controlling the conveyor.

