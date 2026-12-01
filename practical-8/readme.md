# Arduino Tinkercad Circuit Practicals

A collection of simulated Arduino Uno electronics practicals built in Tinkercad, demonstrating sensor interfacing, analog input, motor control, and I2C display output.

- **Author**: Raj Injewar (PRN: `26070521354`)
- **Platform**: Tinkercad Circuits (Arduino Uno R3)

---

## Practicals Overview

### 2. TMP36 Temperature Sensor
- **Components**: Arduino Uno, TMP36 analog temperature sensor.
- **Connections**: `5V` to sensor Power, `GND` to sensor Ground, and analog pin `A0` to sensor `Vout`.
- **Function**: Reads analog voltage from the TMP36 sensor, converts it to degrees Celsius, and prints the live temperature (`24.78 C`) to the Serial Monitor.

### 3. Potentiometer Controlled LED
- **Components**: Arduino Uno, breadboard, rotary potentiometer, red LED, current-limiting resistor.
- **Connections**: Potentiometer outer terminals to `5V` and `GND`, middle wiper to `A0`; LED anode to digital pin `13` and cathode to `GND` via a resistor.
- **Function**: Reads variable analog input (`0–1023`) from the potentiometer to control LED behavior (such as blink rate or threshold switching).

### 4. I2C 16x2 LCD Display
- **Components**: Arduino Uno, 16x2 LCD with I2C module.
- **Connections**: `5V` to `VCC`, `GND` to `GND`, `A4` to `SDA`, and `A5` to `SCL`.
- **Function**: Uses the `LiquidCrystal_I2C` library over the I2C bus to display custom text (`26070521354` and `Raj_Injewar`) on the two-line screen.

### 5. DC Motor Control using L293D Driver
- **Components**: Arduino Uno, breadboard, L293D motor driver IC, hobby DC motor.
- **Connections**: `5V` and `GND` to breadboard power rails and L293D power/enable pins; Arduino digital pins `4` and `5` to L293D input pins; L293D output pins to the DC motor terminals.
- **Function**: Controls the rotation direction (clockwise/counter-clockwise) and speed of the DC motor safely using an H-bridge driver.

### 6. Servo Motor Control
- **Components**: Arduino Uno, micro servo motor.
- **Connections**: `5V` to servo Power (red), `GND` to servo Ground (black/brown), and PWM pin `~9` to servo Signal (orange/yellow).
- **Function**: Uses the `Servo.h` library to sweep or position the servo shaft to specific angles (`0°–180°`).

---

## Usage
1. Open each project circuit in **Tinkercad Circuits** (or assemble on a physical breadboard).
2. Upload the corresponding `.ino` sketch to the Arduino Uno.
3. Click **Start Simulation** and open the **Serial Monitor** (for Practical 2) to observe outputs.

