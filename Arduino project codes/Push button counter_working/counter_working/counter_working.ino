  const int BTM_RGT = 4;
  const int DOT = 5;
  const int TOP = 6;
  const int TOP_RGT = 7;
  const int MID = 8;
  const int TOP_LFT = 9;
  const int BTM_LFT = 10;
  const int BTM = 11;

  const int GREEN_BTN = 3; 
  const int RED_BTN = 2;
  const int BUZZER = 12;
  int counter = 0;


void setup() {
  // put your setup code here, to run once:

  pinMode(BTM_RGT, OUTPUT);
  pinMode(DOT, OUTPUT);
  pinMode(TOP, OUTPUT);
  pinMode(TOP_RGT, OUTPUT);
  pinMode(MID, OUTPUT);
  pinMode(TOP_LFT, OUTPUT);
  pinMode(BTM_LFT, OUTPUT);
  pinMode(BTM , OUTPUT);
  pinMode(GREEN_BTN , INPUT_PULLUP);
  pinMode(RED_BTN , INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  Serial.begin(9600); // for checking the count

}


void clear(){
  digitalWrite(TOP, LOW);
  digitalWrite(TOP_LFT, LOW);
  digitalWrite(BTM_LFT, LOW);
  digitalWrite(BTM, LOW);
  digitalWrite(MID, LOW);
  digitalWrite(TOP_RGT, LOW);
  digitalWrite(BTM_RGT, LOW);
}

int num0(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM_LFT, HIGH);0
  
  digitalWrite(BTM, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  return 0;
}

int num1(){
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  return 1;
}

int num2(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM, HIGH);
  return 2;
}

int num3(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(BTM, HIGH);
  return 3;
}

int num4(){
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  return 4;
}

int num5(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(BTM, HIGH);
  return 5;
}

int num6(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(MID, HIGH);
  return 6;
}

int num7(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  return 7;
}

int num8(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  return 8;
}

int num9(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(MID, HIGH);
  return 9;
}

void timer(){
  for (int time = 5; time >= 0; time--) {
    Serial.print("Time left: ");
    Serial.print(time);
    Serial.println(" seconds");
    delay(1000); // wait 1 second (1000 milliseconds)
  }

  tone(BUZZER, 1000);
  Serial.println("⏰ Time's up!");// Turn on buzzer
  delay(1000);                // Beep for 1 second
  noTone(BUZZER);
}

void loop() {
  if (digitalRead(GREEN_BTN) == LOW) {
    counter;
    clear(); // debounce
  }

  if (digitalRead(RED_BTN) == LOW) {
    counter--;
    clear(); // debounce
    
  }
  if (digitalRead(RED_BTN) == LOW) {
    timer();
    
  }

    if (counter < 0) {counter = 0;}
    if (counter == 0) {num0(); delay(500); clear();}
    if (counter > 9) {counter = 9;}
    if (counter == 9) {num9(); delay(500); clear();}
    if (counter == 1) {num1(); delay(500); clear();}
    if (counter == 2) {num2(); delay(500); clear();}
    if (counter == 3) {num3(); delay(500); clear();}
    if (counter == 4) {num4(); delay(500); clear();}
    if (counter == 5) {num5(); delay(500); clear();}
    if (counter == 6) {num6(); delay(500); clear();}
    if (counter == 7) {num7(); delay(500); clear();}
    if (counter == 8) {num8(); delay(500); clear();}

}

