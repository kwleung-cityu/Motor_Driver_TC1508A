# How to use MX1508 DC motor driver

## Step 1:

To install the FS_MX1508 driver developed by fanfanlatulipe26 for Arduino, follow these steps:

1. Open the Arduino IDE.
2. Go to Tools > Manage Libraries.
3. In the Library Manager, search for "FS_MX1508".
4. Find the library by fanfanlatulipe26 and click "Install".

<img src = "./assets/MX1508_driver_choice.png">


<div style="page-break-after: always;"></div>

## Step 2:

Open the example program `simple_motor.ino`

````c++
#include <FS_MX1508.h>

#define pinIN1 12 // to be adapted to your configuration.
#define pinIN2 11 // to be adapted to your configuration.

MX1508 motorA(pinIN1, pinIN2);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
}

void loop() {
  // Prompt user for PWM value
  Serial.println("Enter PWM value (-255 to 255): ");
  while (Serial.available() == 0) {
    // Wait for user input
    delay(10);
  }

  String inputString = Serial.readStringUntil('\n');
  int pwmValue = inputString.toInt();

  // Constrain PWM value to -255 to 255
  pwmValue = constrain(pwmValue, -255, 255);

  Serial.print("Setting motor PWM to: ");
  Serial.println(pwmValue);
  motorA.motorGo(pwmValue);

  delay(1000); // Give time for motor to respond
}
````

<div style="page-break-after: always;"></div>

## Step 3

To connect the circuit for motor control using the MX1508 and your Arduino-compatible board:

1. Connect pin 12 of your board to IN1 (A) on the MX1508 motor driver.
2. Connect pin 11 of your board to IN2 (B) on the MX1508 motor driver.
3. Connect the motor terminals to the OUT1 and OUT2 pins on the MX1508.
4. Connect the MX1508 VCC pin to your motor power supply (max 10V).
5. Connect the MX1508 GND pin to both the motor power supply ground and the board ground.

Ensure all connections are secure before powering on.

<img src = "./assets/Connection_diagram.png">

## Step 4:

Try entering values between -255 and 255 in the Serial Terminal to test the program.





