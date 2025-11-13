
int speakerPin = 8;

void setup() {
  Serial.begin(9600);  

}

void loop() {

  tone(speakerPin, 1000, 500);
  delay(1500);
  
}
