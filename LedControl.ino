
int outputport=3;
int inputport = A5;


void setup() {
   Serial.begin(9600);
   pinMode(outputport, OUTPUT);
   pinMode(inputport, INPUT);
}

void loop() {

  int key=analogRead(inputport); // return values from 0 to 1023
  int brightness = key/4; //  mappping the values from range of 1024 values to 255
  analogWrite(outputport, brightness);
} 

