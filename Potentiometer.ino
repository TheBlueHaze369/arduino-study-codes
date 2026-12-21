
int inputPort = A0;


void setup() {
   Serial.begin(9600);
   pinMode(inputPort, INPUT);
}

void loop() {
  bool value=analogRead(inputPort);

  Serial.println(value);
  delay(1000);
}
