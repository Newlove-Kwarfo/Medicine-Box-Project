const int BTM_RGT = 4;
const int DOT = 5;
const int TOP = 6;
const int TOP_RGT = 7;
const int MID = 8;
const int TOP_LFT = 9;
const int BTM_LFT = 10;
const int BTM = 11;
const int BUZZER = 12;
int counter = 0;


void clear() {
  digitalWrite(TOP, LOW);
  digitalWrite(TOP_LFT, LOW);
  digitalWrite(BTM_LFT, LOW);
  digitalWrite(BTM, LOW);
  digitalWrite(MID, LOW);
  digitalWrite(TOP_RGT, LOW);
  digitalWrite(BTM_RGT, LOW);
}

void num0() {
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
}

void num1() {
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
}

void num2() {
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM, HIGH);
}

void num3() {
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(BTM, HIGH);
}

void num4() {
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_RGT, HIGH);
}

void num5() {
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(BTM, HIGH);
}

void num6() {
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(MID, HIGH);
}

void num7() {
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
}

void num8() {
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
}

void num9() {
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(MID, HIGH);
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


// Define function pointers for digits
void (*nums[])() = { num0, num1, num2, num3, num4, num5, num6, num7, num8, num9 };


void setup() {
  pinMode(BTM_RGT, OUTPUT);
  pinMode(DOT, OUTPUT);
  pinMode(TOP, OUTPUT);
  pinMode(TOP_RGT, OUTPUT);
  pinMode(MID, OUTPUT);
  pinMode(TOP_LFT, OUTPUT);
  pinMode(BTM_LFT, OUTPUT);
  pinMode(BTM, OUTPUT);
    pinMode(BUZZER, OUTPUT);
  Serial.begin(9600); // for checking the count

  // BUTTONS
  pinMode(3, INPUT_PULLUP);
  pinMode(2, INPUT_PULLUP);
  nums[counter]();
  Serial.begin(9600);
}


void loop() {

  if (digitalRead(3) == LOW) {
    clear();
    if (counter == 9) {
      nums[counter]();
    } else {
      nums[++counter]();
    }
    delay(500);
  }

  if (digitalRead(2) == LOW) {
    clear();
    if (counter == 0) {
      nums[counter]();
    } else {
      nums[--counter]();
      timer();
    }
    delay(500);
  }
}