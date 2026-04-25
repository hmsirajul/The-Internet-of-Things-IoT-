#define ECHO 10
#define TRIG 9
#define SERVO 6

#include <Servo.h>

Servo gate;
void setup(){
    Serial.begin(9600);
    pinMode(TRIG, OUTPUT);
    pinMode(ECHO, INPUT);
    gate.attach(SERVO);
}
void loop(){

    digitalwrite(TRIG, LOW);
    delaymicroseconds(2);
    digitalwrite(TRIG, HIGH);
    delaymicroseconds(10);
    digitalwrite(TRIG, LOW);

    duration = pulsein(ECHO, HIGH);
    distance = duration*0.34/2;
    if(distance <20 ){

        gate.write(90);
    }
    else{
        gate.wrie(0);
    }
    Serila.println(distance);
    delay(500);
}