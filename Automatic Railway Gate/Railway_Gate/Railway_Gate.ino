
#include <Servo.h>

// ================= PIN CONFIGURATION =================
#define IR1 6
#define IR2 7

#define SERVO1_PIN 5
#define SERVO2_PIN 4

#define DETECTED LOW

// ================= GATE ANGLES =================
#define OPEN_ANGLE 0
#define CLOSE_ANGLE 90

Servo gate1;
Servo gate2;

// ================= SYSTEM VARIABLES =================
bool gateClosed = false;
bool exitDetected = false;

int entrySensor = 0;

unsigned long clearTime = 0;
const unsigned long clearDelay = 500;

// ================= OPEN GATES =================
void openGates() {
  gate1.write(OPEN_ANGLE);
  gate2.write(OPEN_ANGLE);

  gateClosed = false;
  exitDetected = false;
  entrySensor = 0;
  clearTime = 0;

  Serial.println("GATES OPEN");
}

// ================= CLOSE GATES =================
void closeGates() {
  gate1.write(CLOSE_ANGLE);
  gate2.write(CLOSE_ANGLE);

  gateClosed = true;
  clearTime = 0;

  Serial.println("GATES CLOSED");
}

// ================= SETUP =================
void setup() {
  Serial.begin(9600);

  pinMode(IR1, INPUT);
  pinMode(IR2, INPUT);

  gate1.attach(SERVO1_PIN);
  gate2.attach(SERVO2_PIN);

  openGates();

  Serial.println("AUTOMATIC RAILWAY GATE SYSTEM");
  Serial.println("SYSTEM READY");
}

// ================= MAIN LOOP =================
void loop() {

  bool sensor1 = digitalRead(IR1) == DETECTED;
  bool sensor2 = digitalRead(IR2) == DETECTED;

  // Train approaching from either direction
  if (!gateClosed) {

    if (sensor1 || sensor2) {

      if (sensor1) {
        entrySensor = 1;
      } else {
        entrySensor = 2;
      }

      exitDetected = sensor1 && sensor2;

      Serial.print("ENTRY SENSOR: ");
      Serial.println(entrySensor);

      closeGates();
    }
  }

  // Wait for train to reach the opposite sensor
  if (gateClosed) {

    if (entrySensor == 1 && sensor2) {
      exitDetected = true;
    }

    if (entrySensor == 2 && sensor1) {
      exitDetected = true;
    }

    // Open only after exit detection
    // and both sensors are clear
    if (exitDetected && !sensor1 && !sensor2) {

      if (clearTime == 0) {
        clearTime = millis();
      }

      if (millis() - clearTime >= clearDelay) {
        openGates();
      }

    } else {
      clearTime = 0;
    }
  }

  delay(20);
}
