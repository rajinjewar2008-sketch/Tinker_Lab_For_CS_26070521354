# Smart Temperature Monitoring and Alert System

A smart temperature monitoring and multi-zone alert system simulated in Tinkercad using an Arduino Uno, TMP36 sensor, 16x2 LCD display, status LEDs, and a piezo buzzer.

- **Institution**: Symbiosis Institute of Technology, Nagpur (Symbiosis International Deemed University)
- **Platform**: Tinkercad Circuits (Arduino Uno R3)

---

## Components Used
- **Arduino Uno R3**
- **Breadboard**
- **TMP36 Temperature Sensor**
- **16x2 Character LCD Display** (4-bit parallel mode)
- **3x Status LEDs** (Green, Yellow, Red) + **Current-Limiting Resistors**
- **Piezo Buzzer**
- **Potentiometer** (for LCD contrast adjustment)
- **Jumper Wires**

---

## How It Works
- **Real-Time Measurement**: Reads analog voltage from the **TMP36** sensor, converts it into degrees Celsius (`°C`), and displays both the status label and live temperature (e.g., `SAFE ZONE` / `24.71 C`) on the **16x2 LCD** and Serial Monitor.
- **Four-Zone Alert Logic**:
  - **Safe Zone (`5°C – 40°C`)**: Displays `SAFE ZONE` and illuminates the **Green LED**.
  - **Caution Zone (`40°C – 50°C`)**: Illuminates the **Yellow LED** as a warning indicator.
  - **Critical High (`≥ 50°C`) & Critical Low (`< 5°C`)**: Illuminates the **Red LED** and triggers the **Piezo Buzzer** audio alarm.

---

## Usage
1. Open the **Smart Temperature Monitoring** circuit in **Tinkercad Circuits**.
2. Click **Start Simulation** and select the **TMP36** sensor to adjust the simulated temperature slider.
3. Observe the 16x2 LCD message, LED color transitions, and buzzer alarm across different temperature thresholds.

