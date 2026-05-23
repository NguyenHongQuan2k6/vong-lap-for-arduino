int led = 1;
int i;

void setup() {
  // put your setup code here, to run once:
  pinMode(led, OUTPUT);
  // for(gia tri bat dau; dieu kien; buoc nhay){
  //  khoi lenh;
  // }

  for(i=0; i<4; i++){
    batden();
  }
}

void batden(){
  digitalWrite(led, HIGH);
  delay(3000);
  digitalWrite(led, LOW);
  delay(3000);
}

void loop() {
  // put your main code here, to run repeatedly:

}
