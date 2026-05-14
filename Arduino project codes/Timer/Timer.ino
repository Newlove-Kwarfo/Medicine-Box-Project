/**  const int BTM_RGT = 4;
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

int num0(){
  digitalWrite(TOP, HIGH);
  digitalWrite(TOP_LFT, HIGH);
  digitalWrite(BTM_LFT, HIGH);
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

 int nums[] = {
  num1(),num2(),num3(),num4(),num5(),num6(),num7(),num8(),num9(),num0()
 };
 
void loop() {
  // put your main code here, to run repeatedly:


 for(int i = 0; i> sizeof(nums) / sizeof(nums[3]); i++) {
  int countUp = nums[i];
  delay(1000);
  clear();
 }

}
***/

const int BTM_RGT = 4;
const int DOT = 5;
const int TOP = 6;
const int TOP_RGT = 7;
const int MID = 8;
const int TOP_LFT = 9;
const int BTM_LFT = 10;
const int BTM = 11;

void setup() {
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

// Define function pointers for digits
void (*nums[])() = {num0, num1, num2, num3, num4, num5, num6, num7, num8, num9};

void loop() {
  for (int i = 0; i < 10; i++) {
    clear();
    nums[i](); // Call the function to display the digit
    delay(1000);
  }
}
