  const int BTM_RGT = 4;
  const int DOT = 5;
  const int TOP = 6;
  const int TOP_RGT = 7;
  const int MID = 8;
  const int TOP_LFT = 9;
  const int BTM_LFT = 10;
  const int BTM = 11;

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

void num0(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
}

void num1(){
  digitalWrite(TOP_RGT, HIGH);







  digitalWrite(BTM_RGT, HIGH);
}

void num2(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM, HIGH);
}

void num3(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(BTM, HIGH);
}

void num4(){
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_RGT, HIGH);
}

void num5(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(BTM, HIGH);
}

void num6(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(MID, HIGH);
}

void num7(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
}

void num8(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM_LFT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(MID, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
}

void num9(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM, HIGH);
  digitalWrite(TOP_RGT, HIGH);
  digitalWrite(BTM_RGT, HIGH);
  digitalWrite(MID, HIGH);
}
void loop() {
  // put your main code here, to run repeatedly:
  num0();
  delay(1000);
  clear();

  num1();
  delay(1000);
  clear();

  num2();
  delay(1000);
  clear();

  num3();
  delay(1000);
  clear();

  num4();
  delay(1000);
  clear();

  num5();
  delay(1000);
  clear();

  num6();
  delay(1000);
  clear();

  num7();
  delay(1000);
  clear();

  num8();
  delay(1000);
  clear();

  num9();
  delay(1000);
  clear();

}
