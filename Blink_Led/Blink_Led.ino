// LED test pour les instruments OSO 
// Led pin = 25 pour OSO-CTD >= 2.2


const int led_info = 25;


void setup() {
  Serial.begin(115200);
  
  pinMode(led_info, OUTPUT);
  digitalWrite(led_info, LOW);

  Serial.println("Start test");

}



void loop() {

  Serial.println("Go blink led -> ");

  blink_led(10,300,200);

  delay(2000);

}



// ----------------- FONCTIONS ------------------------


// nbrC = nombre de clignotement
// deltaL = durée eclairement en ms
// deltaD = durée éteint entre de deux clignottement ms
void blink_led(int nbrC, int deltaL, int deltaD){
  for (int i=0; i<nbrC; i++){
     digitalWrite(led_info, LOW);
     delay(deltaD);
     digitalWrite(led_info, HIGH);
     delay(deltaL);
  }
}
