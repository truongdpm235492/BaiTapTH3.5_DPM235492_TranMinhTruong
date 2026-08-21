const int kPinPot = A0;
const int kPinLed = 9;

const int kPinButton1 = 8;
const int kPinButton2 = 7;

bool ledState = true;

void setup() {
  pinMode(kPinLed, OUTPUT);

  pinMode(kPinButton1, INPUT_PULLUP);
  pinMode(kPinButton2, INPUT_PULLUP);

  Serial.begin(9600);
}

void loop() {

  if (digitalRead(kPinButton1) == LOW) {
    ledState = true;
    delay(200);
  }

  if (digitalRead(kPinButton2) == LOW) {
    ledState = false;
    delay(200);
  }

  int sensorValue = analogRead(kPinPot);

  int ledBrightness = map(sensorValue, 0, 1023, 0, 255);

  if (ledState) {
    analogWrite(kPinLed, ledBrightness);
  } else {
    analogWrite(kPinLed, 0);
  }

  Serial.println(sensorValue);

  delay(50);
}