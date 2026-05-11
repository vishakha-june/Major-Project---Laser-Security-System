#define BLYNK_TEMPLATE_ID "TMPL39ReRsaAH"
#define BLYNK_TEMPLATE_NAME "iot based vaccume cleaner"
#define BLYNK_AUTH_TOKEN "GjMC5WFh9P99hiT-hzmtNo_2d2EiQSMd"


#define BLYNK_PRINT Serial
#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

#define A D0
#define B D1
#define C D2
#define D D3
#define E D4


char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "data";
char pass[] = "data1234";


BLYNK_WRITE(V0) 

{
  bool value1 = param.asInt();
  // Check these values and turn the A ON and OFF
  if (value1 == 1) 
  {
    digitalWrite(A, 1);
    digitalWrite(B, 0);
    digitalWrite(C, 1);
    digitalWrite(D, 0);
 
    delay(100);
  } 
  else 
  {
    digitalWrite(A, 0);
    digitalWrite(B, 0);
    digitalWrite(C, 0);
    digitalWrite(D, 0);
 
  }
}

//Get the button values
BLYNK_WRITE(V1) {
  bool value2 = param.asInt();
  // Check these values and turn the B ON and OFF
  if (value2 == 1) {
    digitalWrite(A, 0);
    digitalWrite(B, 1);
    digitalWrite(C, 0);
    digitalWrite(D, 1);
  
    delay(100);
  } 
  else 
  {
    digitalWrite(A, 0);
    digitalWrite(B, 0);
    digitalWrite(C, 0);
    digitalWrite(D, 0);
 
  }
}


BLYNK_WRITE(V2) {
  bool value3 = param.asInt();
  // Check these values and turn the B ON and OFF
  if (value3 == 1)
  {
    digitalWrite(A, 1);
    digitalWrite(B, 0);
    digitalWrite(C, 0);
    digitalWrite(D, 1);
    
    delay(100);
  } 
  else 
  {
    digitalWrite(A, 0);
    digitalWrite(B, 0);
    digitalWrite(C, 0);
    digitalWrite(D, 0);
   
  }
}



BLYNK_WRITE(V3) {
  bool value4 = param.asInt();
  // Check these values and turn the B ON and OFF
  if (value4 == 1) {
    digitalWrite(A, 0);
    digitalWrite(B, 1);
    digitalWrite(C, 1);
    digitalWrite(D, 0);
   
    delay(100);
  } 
  else 
  {
    digitalWrite(A, 0);
    digitalWrite(B, 0);
    digitalWrite(C, 0);
    digitalWrite(D, 0);
  
  }
}



BLYNK_WRITE(V4) {
  bool value5 = param.asInt();
  // Check these values and turn the B ON and OFF
  if (value5 == 1) {
    digitalWrite(E, 1);
    delay(100);
  } 
  else 
  {
     digitalWrite(E, 0);
  
  }
}






void setup()
{
  //Set the relay pins as output pins
  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);
  pinMode(E, OUTPUT);
  
digitalWrite(A, LOW);
digitalWrite(B, LOW);
digitalWrite(C, LOW);
digitalWrite(D, LOW);


Serial.begin(9600);
Blynk.begin(auth, ssid, pass);

}


void loop()

{

Blynk.run();


}
