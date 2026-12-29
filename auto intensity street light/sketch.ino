// Automatic Intensity Street Light
// Board: Arduino UNO

const int ldrPin = A0;

const int led1 = 3;
const int led2 = 5;
const int led3 = 6;

int lightValue = 0;
int brightness = 0;

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  Serial.begin(9600);

  Serial.println("Automatic Street Light System");
}

void loop() {

  // Read surrounding light intensity
  lightValue = analogRead(ldrPin);

  // Calculate LED brightness
  brightness = map(lightValue, 200, 750, 255, 0);

  // Limit brightness between 0 and 255
  brightness = constrain(brightness, 0, 255);

  // Control three street lights
  analogWrite(led1, brightness);
  analogWrite(led2, brightness);
  analogWrite(led3, brightness);

  // Display sensor and brightness values
  Serial.print("LDR Value: ");
  Serial.print(lightValue);

  Serial.print(" | LED Brightness: ");
  Serial.println(brightness);

  delay(300);
}