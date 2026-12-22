
int outputport=3;


void setup() {
   
   pinMode(outputport, OUTPUT);
}

void loop() {
  for (int value=0; value<=255; value++) {
    analogWrite(outputport, value);
    delay(10);
  }

  for (int value=255; value>=0; value--) {
    analogWrite(outputport, value);
    delay(10);
  }
} 

