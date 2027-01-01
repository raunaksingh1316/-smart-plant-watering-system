# -smart-plant-watering-system
 Automated plant watering system using Arduino Uno, soil moisture sensor, and relay module
Project Overview
The Smart Plant Watering System automatically monitors soil moisture levels and activates a water pump whenever the soil becomes too dry. Using an Arduino Uno as the microcontroller, a soil moisture sensor to read moisture levels, and a 5V relay module to safely switch the water pump on and off, this project helps keep plants hydrated consistently with minimal manual effort.

Hardware Requirements
*Arduino Uno (or compatible board)

*Soil Moisture Sensor (e.g., resistive or capacitive module)

*5V Single-Channel Relay Module

*Mini Submersible Water Pump (5V–12V DC)

*External Power Supply for the water pump (matching pump voltage, e.g., 5V USB / 9V–12V adapter)

*Water Tubing (silicone/plastic pipe)

*Breadboard & Jumper Wires

*USB Cable (for programming the Arduino Uno)

Circuit Diagram Overview
Soil Moisture Sensor → Arduino Uno
*VCC → 5V

*GND → GND

*A0 (Analog Out) → A0

Relay Module → Arduino Uno
*VCC → 5V

*GND → GND

*IN (Signal) → Digital Pin 7 (or any chosen digital pin)

Water Pump → Relay Module & Power Supply
*Power Supply (+) → Relay COM (Common)

*Relay NO (Normally Open) → Water Pump (+)

*Water Pump (-) → Power Supply (-)

Code Explanation
1.Pin Definitions & Threshold: Define the analog pin (A0) for the soil moisture sensor, the digital pin (7) for the relay module, and a moisture threshold value (e.g., 600—higher readings typically mean drier soil for resistive sensors).

2.Setup (setup()): Initialize serial communication (Serial.begin(9600)) for monitoring readings, set the relay pin as OUTPUT, and ensure the pump starts in the OFF state.

3.Reading Moisture (loop()): Use analogRead(A0) to continuously measure soil moisture and print the value to the Serial Monitor.

4.Control Logic:

If the sensor reading is above the threshold (soil is dry), activate the relay to turn ON the water pump.

If the sensor reading is below the threshold (soil is moist), deactivate the relay to turn OFF the water pump.

5.Delay: Add a short delay (e.g., 1000–2000 ms) between checks to stabilize readings and prevent rapid relay switching.

Usage Instructions
1.Assemble the Circuit: Connect the soil moisture sensor, relay module, Arduino Uno, and water pump according to the wiring overview above.

2.Open Arduino IDE: Launch the Arduino IDE, select Board: Arduino Uno, and choose the correct COM/Serial Port.

3.Upload the Code: Paste your sketch into the editor and click Upload.

4.Calibrate the Threshold: Open the Serial Monitor (9600 baud). Note the readings in dry air/soil and in wet soil, then adjust the moisture threshold in your code accordingly.

5.Position the Hardware: Insert the soil moisture sensor probe into the plant pot soil, place the water pump inside a water reservoir, and route the tubing to the base of the plant.

6.Power On & Test: Power the Arduino and the external pump supply. The system will automatically water the plant when the soil dries out and stop once it reaches the desired moisture level.
