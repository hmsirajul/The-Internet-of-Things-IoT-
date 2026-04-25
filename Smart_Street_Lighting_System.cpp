#define LDR_PIN A0
#define IR 2
#define LED 9

int IdrValue =0;
int motion =0;

void setup(){
    serial.begin(9600);
    pinmode(IR, INPUT);
    pinmode(LED, OUTPUT);
}

void loop(){

    IdrValue = analogRead(LDR_PIN);
    motion = digitalRead(IR);
    if (IdrValue < 300)
    {
        if(motion == HIGH){

            analogWrite(LED, 255);
        }
      else if 
        {
           analogWrite(LED, 50
        }
        else{
            digitalWrite(LED, LOW);
        }
        
            delay (500);
        }
    }