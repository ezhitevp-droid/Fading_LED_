# 💡 Fading an LED – Arduino Project

## 📌 Project Description

This project demonstrates how to gradually increase and decrease the brightness of an LED using an **Arduino UNO** and the `analogWrite()` function.

The LED brightness is controlled using **Pulse Width Modulation (PWM)**. Arduino generates PWM signals to control the average power supplied to the LED, creating a smooth fading effect.

The brightness gradually increases from minimum to maximum and then decreases back to minimum, producing a continuous fading effect.

## 🛠️ Components Required

- Arduino UNO
- LED
- 220Ω Resistor
- Breadboard
- Jumper Wires
- USB Cable

## 🔗 Circuit Connections

| LED Pin | Arduino UNO |
|---|---|
| Anode (+) – Long Leg | Digital Pin 9 (Through 220Ω Resistor) |
| Cathode (-) – Short Leg | GND |

**Note:** Use a current-limiting resistor to protect the LED.

## 💻 Arduino Code

```cpp
int ledPin = 9;
int brightness = 0;
int fadeAmount = 5;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  analogWrite(ledPin, brightness);

  brightness = brightness + fadeAmount;

  if (brightness <= 0 || brightness >= 255) {
    fadeAmount = -fadeAmount;
  }

  delay(30);
}
```

## ⚙️ Working Principle

1. The LED is connected to Arduino digital PWM pin 9 through a 220Ω resistor.
2. The `pinMode()` function configures pin 9 as an output.
3. The `analogWrite()` function generates a PWM signal to control LED brightness.
4. The brightness value starts at 0, representing the minimum brightness.
5. The `fadeAmount` variable increases the brightness gradually by 5.
6. When the brightness reaches 255, the direction is reversed, and the brightness starts decreasing.
7. When the brightness reaches 0, the direction changes again.
8. The `delay(30)` function controls the fading speed by introducing a 30-millisecond interval between brightness changes.
9. This process repeats continuously, creating a smooth LED fading effect.

## 📊 PWM Brightness Levels

| PWM Value | LED Brightness |
|---|---|
| 0 | OFF |
| 64 | Low Brightness |
| 128 | Medium Brightness |
| 192 | High Brightness |
| 255 | Maximum Brightness |

## 🎯 Learning Outcomes

- Understanding Pulse Width Modulation (PWM).
- Learning how to control LED brightness.
- Understanding the `analogWrite()` function.
- Working with Arduino digital PWM pins.
- Learning basic programming concepts using variables and conditional statements.
- Understanding how to create fading effects using Arduino.

## 🚀 Applications

- Automatic lighting systems
- LED dimming circuits
- Decorative lighting
- Smart lighting systems
- Brightness control applications
- Embedded systems projects

## 🧰 Tools Used

- Arduino IDE
- Arduino UNO
- Electronic Components

## 👨‍💻 Author

Created as part of my **Arduino and Embedded Systems Learning Journey**.

## ⭐ Conclusion

This project demonstrates how PWM technology can be used to control LED brightness using Arduino UNO. It provides practical experience with PWM signals, output control, and basic embedded programming.

If you find this project useful, feel free to ⭐ the repository!
