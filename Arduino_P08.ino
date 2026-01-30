int sens1 = 2;
int v1;
int sens2 = 4;
int led1 = 7;
int led2 = 8;
int v2;

void setup() {
  pinMode(sens1, INPUT_PULLUP);
  pinMode(sens2, INPUT_PULLUP);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);

  Serial.begin(115200);
}

void loop() {
  v1 = digitalRead(sens1);
  v2 = digitalRead(sens2);
  delay(1000);
  if (v1 == 0 && v2 == 0){
    Serial.println("OGGETTO NON METALLICO PRESENTE");
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    }
  else if (v1 == 0 && v2 == 1){
    Serial.println("OGGETTO METALLICO PRESENTE");
    digitalWrite(led2, HIGH);
    digitalWrite(led1, LOW);
    }
  else if (v1 == 1 && v2 == 0){
      Serial.println("OGGETTO NON PRESENTE");
    }
  else if ( v1== 1 && v2 == 1){
      Serial.println("PROBLEMA");
    }
  }
