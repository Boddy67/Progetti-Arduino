float Vout = 0;
  float R1 = 10000.00;
  float R25 = 10000.00;
  const float Vi = 1023.00;
  float Rt;
  float T1;
  const float T0 = 273.15;
  const float T2 = 298.15;
  const float B = 3965;

  unsigned long old_millis;
  unsigned long now;
  const unsigned long delta =2000;

void setup() {

  Serial.begin(115200);
}
void loop() {
  now = millis();
  if(now > old_millis + delta){
    old_millis = now;

  Vout = analogRead(A2);
    Serial.println(Vout);

  Rt = (Vi/Vout - 1)*R1;
    Serial.println(Rt);

  T1 = (B/(log(Rt/R25) + (B/T2))) - T0;
  Serial.println(T1);

  delay(500);
}
}
