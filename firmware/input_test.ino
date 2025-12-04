// Simple flight-stick button tester for Arduino Uno R3
// Shows button states in the Serial Monitor

const int pinTrimLeft  = 2;  // A
const int pinTrimDown  = 3;  // B
const int pinTrimRight = 4;  // C
const int pinTrimUp    = 5;  // P

const int pinMidThumb  = 6;  // G
const int pinUpperThumb= 7;  // S

const int pinTrigger   = 8;  // H (stage1 & stage2)

const int pinPinky     = 9;  // K or L or F (signal pin)

void setup() {
  Serial.begin(115200);

  pinMode(pinTrimLeft,   INPUT_PULLUP);
  pinMode(pinTrimRight,  INPUT_PULLUP);
  pinMode(pinTrimUp,     INPUT_PULLUP);
  pinMode(pinTrimDown,   INPUT_PULLUP);
  pinMode(pinMidThumb,   INPUT_PULLUP);
  pinMode(pinUpperThumb, INPUT_PULLUP);
  pinMode(pinTrigger,    INPUT_PULLUP);
  
  pinMode(pinPinky,      INPUT_PULLUP);  // Pinky is NC (normally closed)
}

void loop() {
  Serial.print("L:");
  Serial.print(!digitalRead(pinTrimLeft));

  Serial.print(" R:");
  Serial.print(!digitalRead(pinTrimRight));

  Serial.print(" U:");
  Serial.print(!digitalRead(pinTrimUp));

  Serial.print(" D:");
  Serial.print(!digitalRead(pinTrimDown));

  Serial.print(" MID:");
  Serial.print(!digitalRead(pinMidThumb));

  Serial.print(" UP:");
  Serial.print(!digitalRead(pinUpperThumb));

  Serial.print(" TR:");
  Serial.print(!digitalRead(pinTrigger));

  // Pinky is normally CLOSED → digitalRead() == LOW at rest
  Serial.print(" PK:");
  Serial.print(digitalRead(pinPinky) == HIGH);  // HIGH means OPEN = pressed

  Serial.println();

  delay(50);
}
