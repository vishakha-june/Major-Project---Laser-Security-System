
#include <Servo.h>

# define trigPin 6
# define echoPin 7

# define PWM 11

# define buzz 13
# define sel 12

#define  m11  2
#define  m12  3
#define  m21  4
#define  m22  5

#define  in1  A0
#define  in2  A1
#define  in3  A2
#define  in4  A3

int A=0;
int B=0;
int C=0;
int D=0;

int temp1=0;
int temp2=0;
int duration, distance;
Servo myservo;

void setup() 

{
myservo.attach(10); 
pinMode(m11,OUTPUT);
pinMode(m12,OUTPUT);
pinMode(m21,OUTPUT);
pinMode(m22,OUTPUT);
pinMode(PWM,OUTPUT);
pinMode(in1, INPUT);
pinMode(in2, INPUT);
pinMode(in3, INPUT);
pinMode(in4, INPUT);
pinMode(sel, INPUT_PULLUP);
pinMode(trigPin, OUTPUT);
pinMode(buzz, OUTPUT);
pinMode(echoPin, INPUT);

Serial.begin(9600);


digitalWrite(buzz,1);
digitalWrite(m11,0);
digitalWrite(m12,0);
digitalWrite(m21,0);
digitalWrite(m22,0);
delay(1000);
digitalWrite(buzz,0);
analogWrite(PWM,150);
myservo.write(90); 
fwd();
}

void loop() 


{ 

digitalWrite(trigPin, HIGH);
delay(1);
digitalWrite(trigPin, LOW);
duration = pulseIn(echoPin, HIGH);
distance = (duration / 2) / 29.1;


if (digitalRead(sel)==0)
{

if ( distance<=50 && distance>=1)

{ 
//temp3=1; 
digitalWrite(buzz,1);
stp();
myservo.write(180); 

//int duration, distance;
digitalWrite(trigPin, HIGH);
delay(1);
digitalWrite(trigPin, LOW);
duration = pulseIn(echoPin, HIGH);
distance = (duration / 2) / 29.1;

delay(100);

if ( distance<=40 && distance>=1)

{
 temp1=1; 
 delay(500);
}

else
{
temp1=0;
delay(500);
}



myservo.write(0); 
delay(500);


//int duration, distance;
digitalWrite(trigPin, HIGH);
delay(1);
digitalWrite(trigPin, LOW);
duration = pulseIn(echoPin, HIGH);
distance = (duration / 2) / 29.1;
delay(200);


if ( distance<=40 && distance>=1)



{
 temp2=1; 
 delay(500);
}

else

{
temp2=0;
delay(500);
}

myservo.write(90);
delay(500);

digitalWrite(buzz,0);



 if ( temp1==0  && temp2==0)

{
  left();
  delay(1000);
  fwd();
  
  }


 if ( temp1==1  && temp2==1)

{
  rev();
  delay(400);
  right();
  delay(1000);
  fwd();
  }

 if ( temp1==1  && temp2==0)

{
 
  left();
  delay(1000);
  fwd();
 
  }

else if ( temp1==0  && temp2==1)
{
right();
delay(1000);
fwd();
 
  }
}

temp1=0;
temp2=0;

}

else

{

if ( distance> 40 )

 {A=digitalRead(in1);
  B=digitalRead(in2);
  C=digitalRead(in3);
  D=digitalRead(in4);
  
  digitalWrite(m11,A);
  digitalWrite(m12,B);
  digitalWrite(m21,C);
  digitalWrite(m22,D);
  }

  else

  {
    
    rev();
    delay(1500);
    stp();}
  
  }


}




void fwd()
  {

digitalWrite(m11,1);
digitalWrite(m12,0);
digitalWrite(m21,1);
digitalWrite(m22,0);
  }

void rev()
  {

digitalWrite(m11,0);
digitalWrite(m12,1);
digitalWrite(m21,0);
digitalWrite(m22,1);
  }

void right()
  {

digitalWrite(m11,0);
digitalWrite(m12,1);
digitalWrite(m21,1);
digitalWrite(m22,0);
  }

void left()
  {

digitalWrite(m11,1);
digitalWrite(m12,0);
digitalWrite(m21,0);
digitalWrite(m22,1);
  }

void stp()
  {

digitalWrite(m11,0);
digitalWrite(m12,0);
digitalWrite(m21,0);
digitalWrite(m22,0);
  }
