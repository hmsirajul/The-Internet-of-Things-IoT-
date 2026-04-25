#define REALAY 8
#define SOIL A0
int moisture =0;

void setup(){
    serial.begin(9600);
    pinMOde(REALAY, OUTPUT);

}

void loop(){

    moisture = analogRead(SOIL);
    if(moisture <400){
        difitalWrite(READY,HIGH);
    }
    else{
        digitalWrite(REALAY,LOW);
    }

    Seritl.println(moisture);
    delay(1000);
}