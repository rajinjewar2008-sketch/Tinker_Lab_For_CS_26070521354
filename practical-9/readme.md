# Smart Street Light System (LDR & Arduino)

An automated street light circuit simulated in Tinkercad using an Arduino Uno, a photoresistor (LDR) voltage divider, and an LED that switches on automatically in low-light conditions.

- **Project**: Smart Street Light Practical (Tinkercad Circuits)
- **Platform**: Arduino Uno R3

---

## Components Used
- **Arduino Uno R3**
- **Photoresistor (LDR)** (light-dependent resistor)
- **Green LED** (simulating the street light)
- **2x Resistors** (one for the LDR voltage divider, one current-limiting resistor for the LED)
- **Jumper Wires**

---

## Circuit Connections
1. **Photoresistor (LDR) Voltage Divider**:
   - One terminal of the LDR connects to the Arduino `5V` pin.
   - The second terminal connects to analog pin `A1` and through a pull-down resistor to `GND`.
2. **Street Light LED**:
   - The **LED anode** connects to digital pin `11`.
   - The **LED cathode** connects through a current-limiting resistor to the Arduino `GND` pin.

---

## How It Works
- **Daylight / Bright Light**: The LDR's resistance drops, raising the analog voltage read at pin `A1` above the threshold—the Arduino keeps the LED **OFF**.
- **Night / Darkness**: The LDR's resistance increases, lowering the voltage at pin `A1` below the threshold—the Arduino sets pin `11` `HIGH`, turning the street light LED **ON**.

---

## Usage
1. Open the **Smart Street Light** circuit in **Tinkercad Circuits**.
2. Click **Start Simulation**, select the **Photoresistor**, and adjust its brightness slider from bright to dark.
3. Observe the LED automatically turning **ON** in darkness and **OFF** in bright light.

