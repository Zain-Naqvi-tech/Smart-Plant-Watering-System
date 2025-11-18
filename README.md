# Smart Plant Watering System

An Arduino-based automated plant-care system that monitors environmental conditions and waters your plant intelligently. Built with multiple sensors and a custom PCB designed in Altium.

## Overview

![Alt text](images/diagram.png)

This project automates plant maintenance by measuring soil moisture, temperature, humidity, motion, and air quality. Then controls a servo-based watering mechanism. It includes visual and audio feedback.

## Features

- Automatic Watering: Servo activates when soil moisture drops below threshold

- Environmental Monitoring:

- DHT22 for temperature & humidity

- Gas sensor for basic air-quality detection

- PIR sensor for motion sensing

- Manual Control: Potentiometer for threshold tuning

- Visual & Audio Feedback: LED indicator + buzzer alerts

- Custom PCB: Designed in Altium with modular connectors

- Arduino Nano-Based: Compact and easy to integrate

- TMM-103-03-L-S connector

- Custom PCB (Altium)

## How It Works

Sensors continuously measure soil moisture and environment values
Arduino processes sensor data
If moisture < threshold → servo activates to release water
LED + buzzer provide system feedback
Motion or air-quality data can be used for additional logic
Potentiometer allows manual adjustment of sensitivity

The buzzer was not used in the final design