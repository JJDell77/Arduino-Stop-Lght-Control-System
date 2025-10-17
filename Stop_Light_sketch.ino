
const int PIN_RED = 2;
const int PIN_GREEN = 4;
const int PIN_YELLOW = 3;
const int PIN_RED_2 = 5;
const int PIN_YELLOW_2 = 9;
const int PIN_GREEN_2 = 6;
const int buttonPin = 8;


int light_set = 1;
int buttonState = 0;
//Set 1 is pin 2,3,4
//Set 2 is pin 3,5,9


void setup() {
  pinMode(PIN_RED,   OUTPUT);
  pinMode(PIN_GREEN, OUTPUT);
  pinMode(PIN_YELLOW,  OUTPUT);
  pinMode(PIN_RED_2,   OUTPUT);
  pinMode(PIN_GREEN_2, OUTPUT);
  pinMode(PIN_YELLOW_2,  OUTPUT);
  pinMode(buttonPin, INPUT);
  Serial.begin(9600);
  digitalWrite(PIN_RED_2, HIGH);
  digitalWrite(PIN_GREEN,   HIGH);
  

  
}

void switch_light_set_2() {
  delay(1500); // keep the color 1 second
  digitalWrite(PIN_GREEN, LOW);
  digitalWrite(PIN_YELLOW,  HIGH);
  delay(1500); // keep the color 1 second
  digitalWrite(PIN_YELLOW, LOW);
  digitalWrite(PIN_RED, HIGH);
  delay(1500); // keep the color 1 second
  digitalWrite(PIN_RED_2, LOW);
  digitalWrite(PIN_GREEN_2,   HIGH);
  
}

void switch_light_set_1() {
  delay(1500); // keep the color 1 second
  digitalWrite(PIN_GREEN_2, LOW);
  digitalWrite(PIN_YELLOW_2,  HIGH);
  delay(1500); // keep the color 1 second
  digitalWrite(PIN_YELLOW_2, LOW);
  digitalWrite(PIN_RED_2, HIGH);
  delay(1500); // keep the color 1 second
  digitalWrite(PIN_RED, LOW);
  digitalWrite(PIN_GREEN,   HIGH);

  
}
void loop() {
  // put your main code here, to run repeatedly:
  buttonState = digitalRead(buttonPin);

  if(buttonState == HIGH){
    if (light_set == 1){
      switch_light_set_2();
      light_set = 2;}
    else{
      switch_light_set_1();
      light_set = 1;}
  }


}
