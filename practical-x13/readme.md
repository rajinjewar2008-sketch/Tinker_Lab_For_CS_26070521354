# Smart Street Light System (Multi-LED Array)

An automated multi-lamp street light system simulated in Tinkercad using an Arduino Uno, a photoresistor (LDR) voltage divider on a breadboard, and three street light LEDs.

- **Project**: Smart Street Light System (Tinkercad Circuits)
- **Platform**: Arduino Uno R3

---

## Components Used
- **Arduino Uno R3**
- **Breadboard**
- **Photoresistor (LDR)** (ambient light sensor)
- **3x Red LEDs** (simulating a series of street lights)
- **4x Resistors** (1 pull-down resistor for the LDR voltage divider + 3 current-limiting resistors for the LEDs)
- **Jumper Wires**

---

## Circuit Connections
1. **Power Rails**:
   - Arduino `5V` and `GND` connect to the breadboard's positive (`+`) and negative (`-`) rails.
2. **Photoresistor (LDR) Sensor**:
   - One leg of the LDR connects to the `5V` rail.
   - The other leg connects to analog pin `A0` and through a resistor to the `GND` rail.
3. **Street Light LED Array**:
   - Three red LEDs are placed along the breadboard, with their **anodes** wired to Arduino digital pins `2`, `3`, and `4`.
   - Each LED's **cathode** connects through a current-limiting resistor to the `GND` rail.

---

## How It Works
- **Daylight / High Ambient Light**: The LDR's resistance is low, keeping the analog reading on `A0` high—the Arduino keeps digital pins `2`, `3`, and `4` `LOW` (all street lights **OFF**).
- **Night / Low Ambient Light**: The LDR's resistance increases, dropping the voltage on `A0` below the set threshold—the Arduino drives pins `2`, `3`, and `4` `HIGH`, illuminating all three street light LEDs **ON** automatically.

---

## Usage
1. Open the **Smart Street Light System** circuit in **Tinkercad Circuits**.
2. Click **Start Simulation**, select the **Photoresistor**, and move its brightness slider toward darkness.
3. Observe all three street light LEDs turning **ON** simultaneously when ambient light drops.

