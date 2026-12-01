# Practical 10: Smart Irrigation System (Soil Moisture Sensor & Relay)

An automated plant watering system simulated in Tinkercad using an Arduino Uno, soil moisture sensor, relay module, and DC water pump motor.

- **Project**: Practical 10 (Tinkercad Circuits)
- **Platform**: Arduino Uno R3

---

## Components Used
- **Arduino Uno R3**
- **Breadboard**
- **Soil Moisture Sensor**
- **5V Relay Module** (SPDT)
- **DC Motor** (simulating a water pump)
- **External Bench Power Supply** (powers the motor load via the relay)
- **2x LEDs** (Red & Green status indicators) + **2x Current-Limiting Resistors**
- **Jumper Wires**

---

## Circuit Connections
1. **Power Rails**:
   - Arduino `5V` and `GND` connect to the breadboard's positive (`+`) and negative (`-`) rails.
2. **Soil Moisture Sensor**:
   - `VCC` to `5V` rail, `GND` to `GND` rail, and `SIG` (Signal) to Arduino analog pin `A0`.
3. **Status LEDs**:
   - **Red LED** (dry soil / pump ON indicator) connected to digital pin `11` via a resistor to `GND`.
   - **Green LED** (wet soil / pump OFF indicator) connected to digital pin `10` via a resistor to `GND`.
4. **Relay & Pump Motor**:
   - Relay coil `VCC` and `GND` connect to the `5V` and `GND` rails; relay signal pin connects to digital pin `4`.
   - External power supply connects through the relay's common (`COM`) and normally open (`NO`) contacts to drive the DC motor safely.

---

## How It Works
- **Dry Soil Detected**: When moisture levels read on `A0` fall below a set threshold, the Arduino activates digital pin `4` to energize the relay, turning **ON** the DC motor (water pump) and illuminating the **Red LED**.
- **Wet Soil Detected**: Once soil moisture rises above the threshold, the relay switches **OFF** the pump motor and illuminates the **Green LED**.

---

## Usage
1. Open **Practical 10** in **Tinkercad Circuits**.
2. Click **Start Simulation** and adjust the **Soil Moisture Sensor** slider to simulate dry and wet soil conditions.
3. Observe the LEDs switching states and the DC motor spinning when the soil is dry.

