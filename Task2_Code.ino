const int trigPin = 9;       // HC-SR04 Trigger
const int echoPin = 10;      // HC-SR04 Echo
const int motorLED = 5;      // Pin 5 (Hardware PWM Pin) - Jo motor ko represent karegi

const int obstacleDistance = 20; // Stopping distance in cm
int targetSpeed = 180;           // PWM Speed (0-255)

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(motorLED, OUTPUT);
}

void loop() {
  long duration;
  int distance;

  // Sensor trigger pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Obstacle Logic
  if (distance > 0 && distance <= obstacleDistance) {
    analogWrite(motorLED, 0); // Obstacle hai -> Motor (LED) STOP
    Serial.println("Status: OBSTACLE DETECTED! Stopping Motor.");
  } else {
    analogWrite(motorLED, targetSpeed); // Path clear -> Motor (LED) running at PWM speed
    Serial.print("Status: Path Clear. PWM Speed: ");
    Serial.println(targetSpeed);
  }

  delay(200);
}