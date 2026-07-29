# Automatic-Night-Light

Arduino project that automatically turns an LED on or off based on ambient light levels using an LDR.



Overview



This project demonstrates how an Arduino Uno can automatically control an LED based on ambient light levels using a Light Dependent Resistor (LDR).



The Arduino continuously reads the light level from the LDR. When the surrounding environment becomes dark, the LED automatically turns on. As the light level increases, the LED turns off again.



This project introduces the use of analogue sensors and simple decision making within an embedded system.



\---



Project Objectives



\* Read an analogue input from an LDR.

\* Monitor ambient light levels.

\* Automatically control an LED based on a light threshold.

\* Gain experience working with sensors and embedded control logic.



\---



Components Used



\* Arduino Uno

\* Breadboard

\* Light Dependent Resistor (LDR)

\* LED

\* 220 Ω resistor

\* 10 kΩ resistor (voltage divider)

\* Jumper wires



\---



Features



\* Automatic light detection.

\* Real-time analogue sensor readings.

\* LED switches on when it becomes dark.

\* LED switches off when sufficient light is detected.

\* Simple and reliable control logic.



\---



How It Works



The LDR forms part of a voltage divider connected to one of the Arduino's analogue input pins.



As the surrounding light level changes, the resistance of the LDR changes, causing the voltage at the analogue input to change.



The Arduino continuously reads this value using its Analogue-to-Digital Converter (ADC). If the measured light level falls below a predefined threshold, the Arduino turns the LED on. When the light level rises above the threshold, the LED is switched off.



The sensor readings can also be viewed using the Arduino IDE Serial Monitor during testing.



\---



Skills Demonstrated



\* Embedded programming (Arduino/C++)

\* Analogue inputs (ADC)

\* Sensor integration

\* Conditional logic

\* Serial communication

\* Breadboard circuit construction

\* Basic electronics



\---



Lessons Learned



Through this project I learned:



\* How an LDR changes resistance depending on light intensity.

\* How the Arduino reads analogue sensor values using its built-in ADC.

\* How to use conditional statements to make decisions based on sensor data.

\* How sensors allow embedded systems to react automatically to changes in their environment.



\---



Future Improvements



Possible future enhancements include:



\* Making the light threshold adjustable using a potentiometer.

\* Replacing the LED with a relay to control a household lamp.

\* Introducing hysteresis to prevent flickering around the threshold value.

\* Logging light level data over time.

\* Displaying the light level on an LCD or OLED display.



\---



Repository Contents



\* `LDR.ino` – Arduino source code.

\* `README.md` – Project documentation.



\---



Author



\*\*Callum Fisher\*\*



Aspiring Mechatronics Engineer | Embedded Systems | Robotics



