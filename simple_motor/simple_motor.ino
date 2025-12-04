// Simple example for FS_MX1508 library
//  - simplest contructor.
//  - demo for spinning CW, CCW, stopping (freewheeling) and braking
//  - better to use a separate powersupply for the MX1508 board (10v max)
//      (don't forget the ground with the processor board ...)

#include <FS_MX1508.h>

#define pinIN1 12 // to be adapted to your configuration. Here ESP32 ...
#define pinIN2 11 // to be adapted to your configuration. Here ESP32 ...

MX1508 motorA(pinIN1, pinIN2); // default SLOW_DECAY (resolution 8 bits, frequency 1000Hz)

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
