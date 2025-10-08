# Arduino RPM Counter with IR

This is an Arduino mini-project that measures the RPM of a DC motor with 4 points of contact, controlled from a potentiometer using MOFETs.

It was developed during my **2nd** year of studying at TUCN as a passion project.

If you want to skip the boring details and just see the project, **click [here.](#pictures_and_screenshots)**

## Table of Contents
- [Components](#components)
- [Wiring Diagram](#wiring_diagram)
- [Improvements](#improvements)
- [Pictures and Screenshots](#pictures_and_screenshots)

# Components

**Hardware Side**

For the hardware side of the project, I used:

- Arduino Uno
- 10K Potentiometer
- IRFZ44N MOSFET
- TCRT5000 Infrared Reflective Sensor IR Photoelectric Switch
- LCD I2C 16x2 Screen

# Wiring_Diagram

Potentiometer : 

```bash
middle pin -> A0
left pin -> 5V
right pin -> GND
```

MOSFET: 

```bash
Gate (left) -> Pin 3
Drain (middle) -> Negative side of Consumer ( - Motor)
Source (right) -> GND
```

IR Sensor: 

```bash
Vin -> 5V
GND -> GND
D0 -> Pin 2
```          

LCD Screen: 

```bash
Vin -> 5V
GND -> GND
SDA -> A4
SCL -> A5
```  

# Improvements

**Hardware Side**

Add low pass filter for better motor control. (causes fluctuations)
- 1000 microF and with a 1k and 10k resistor

**Software Side**

Interrupt approach is not suitable for higher RPM motors, as it sends the controller into a almost constant interrupt, another approach is needed.

# Pictures_and_Screenshots

This is a picture of the functionality of the project:

<img src="pictures/rpm_counter_ss.png" alt="screenshot" width="300"/>

Included in the repository are some videos (.mp4) that highlight the functionality of the project.





