#define CARRY_LED 9
#define SUM_LED 5
#define A_BTN 2
#define B_BTN 3

void setup() {
  // put your setup code here, to run once:
  pinMode(A_BTN, INPUT_PULLUP);
  pinMode(B_BTN, INPUT_PULLUP);
  pinMode(CARRY_LED, OUTPUT);
  pinMode(SUM_LED, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int A = !digitalRead(A_BTN);
  int B = !digitalRead(B_BTN);

  int SUM = A ^ B;
  int CARRY = A && B;

  if (SUM == 1){
    digitalWrite(SUM_LED, 1);
    delay(1);
    digitalWrite(SUM_LED, 0);
  };

  if (CARRY == 1){
    digitalWrite(CARRY_LED, 1);
    delay(1);
    digitalWrite(CARRY_LED, 0);
  };
}
