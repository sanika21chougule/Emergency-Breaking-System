// Motor Pins
const int motorA1 = 2; // Motor A IN1
const int motorA2 = 3; // Motor A IN2
const int motorB1 = 4; // Motor B IN3
const int motorB2 = 5; // Motor B IN4

// Ultrasonic Sensor Pins
const int trigPin = 9;
const int echoPin = 10;
// Distance threshold in cm
const int thresholdDistance = 55;
void setup() {

// Motor pins as output
pinMode(motorA1, OUTPUT);
 pinMode(motorA2, OUTPUT);
 pinMode(motorB1, OUTPUT);
  pinMode(motorB2, OUTPUT);

 // Ultrasonic sensor pins
  pinMode(trigPin, OUTPUT);
pinMode(echoPin, INPUT);
Serial.begin(9600);
}
void loop() {
long duration;
 int distance;

 // Trigger the ultrasonic sensor
digitalWrite(trigPin, LOW);
delayMicroseconds(2);
 digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);
  // Measure the echo duration
duration = pulseIn(echoPin, HIGH);
 // Convert to distance (cm)
distance = duration * 0.034 / 2;
  Serial.print("Distance: ");
 Serial.print(distance);
Serial.println(" cm");
 if (distance > thresholdDistance) {
  // Object not detected, run motors
 // Motor A Clockwise
 digitalWrite(motorA1, HIGH);
digitalWrite(motorA2, LOW);
// Motor B Anticlockwise
digitalWrite(motorB1, LOW);
digitalWrite(motorB2, HIGH)
 } else {
// Object detected, stop motors
 digitalWrite(motorA1, LOW);
 digitalWrite(motorA2, LOW);
digitalWrite(motorB1, LOW);
  digitalWrite(motorB2, LOW);
  }
 delay(100); // Small delay for stability
}

