# Pushbutton Controlled LED Circuit (Tinkercad / Arduino)

A basic electronics practical demonstrating how to control an LED using a tactile pushbutton and an Arduino Uno's 5V power supply on a breadboard.

## Components Used
- **Arduino Uno R3** (used as a 5V DC power source)
- **Breadboard**
- **Red LED**
- **Resistor** (current-limiting resistor connected in series)
- **Tactile Pushbutton**
- **Jumper Wires**

## Circuit Connections
1. **Power Rails**:
   - Arduino `5V` pin connects to the breadboard's positive (`+`) power rail.
   - Arduino `GND` pin connects to the breadboard's negative (`-`) ground rail.
2. **LED & Pushbutton Loop**:
   - The **LED anode** (bent leg) connects to the positive (`+`) rail.
   - The **LED cathode** connects to one terminal of the pushbutton.
   - The opposite terminal of the pushbutton connects through a **current-limiting resistor** to the negative (`-`) ground rail.

## How It Works
- Pressing and holding the pushbutton closes the circuit, allowing current to flow from the `5V` supply through the LED and resistor to `GND`, turning the LED **ON**.
- Releasing the button opens the circuit and turns the LED **OFF**.

## Usage
1. Recreate the wiring diagram in **Tinkercad Circuits** or on a physical breadboard.
2. Click **Start Simulation** (or power the Arduino via USB) and press the pushbutton to illuminate the LED.

