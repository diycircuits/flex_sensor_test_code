// --- Flex Sensor Test Code ---
// Pin Connections:
const int THUMB_PIN = 32;   // Thumb finger
const int INDEX_PIN = 35;   // Index finger
const int MIDDLE_PIN = 34;  // Middle finger
const int RING_PIN = 39;    // Ring finger (VN)
const int LITTLE_PIN = 36;  // Little finger (VP)

void setup() {
  Serial.begin(115200);
  Serial.println("Flex Sensor Test");

  // Set analog pins as input
  pinMode(THUMB_PIN, INPUT);
  pinMode(INDEX_PIN, INPUT);
  pinMode(MIDDLE_PIN, INPUT);
  pinMode(RING_PIN, INPUT);
  pinMode(LITTLE_PIN, INPUT);
}

void loop() {
  // Read analog values from each sensor
  int thumbValue = analogRead(THUMB_PIN);
  int indexValue = analogRead(INDEX_PIN);
  int middleValue = analogRead(MIDDLE_PIN);
  int ringValue = analogRead(RING_PIN);
  int littleValue = analogRead(LITTLE_PIN);

  // Print values to Serial Monitor
  Serial.print("Thumb: ");
  Serial.print(thumbValue);
  
  Serial.print("  | Index: ");
  Serial.print(indexValue);
  
  Serial.print("  | Middle: ");
  Serial.print(middleValue);

  Serial.print("  | Ring: ");
  Serial.print(ringValue);

  Serial.print("  | Little: ");
  Serial.println(littleValue);

  delay(500); // Wait for half a second
}
