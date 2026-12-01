// TMP36 Temperature Sensor Code (Output in Celsius)

const int sensorPin = A0; // The middle pin of the TMP36 sensor

void setup() {
  Serial.begin(9600);     // Open the serial port at 9600 bps
}

void loop() {
  // 1. Read the raw voltage value from the sensor (0 to 1023)
  int rawReading = analogRead(sensorPin);

  // 2. Convert the raw reading into Voltage (0V - 5V)
  float voltage = rawReading * (5.0 / 1023.0);

  // 3. Convert Voltage to Celsius
  // The TMP36 offset is 0.5V (500mV) and scales by 10mV per degree
  float temperatureC = (voltage - 0.5) * 100.0;

  // 4. Print the result directly to the Serial Monitor
  Serial.print("Current Temp: ");
  Serial.print(temperatureC);
  Serial.println(" C");

  delay(1000); // Wait 1 second before updating
}
