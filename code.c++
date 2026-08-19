// C++ code
//
const int sensor = 7;  
const int led = 6; 

void setup()
{
  pinMode(sensor, INPUT);   
  pinMode(led, OUTPUT);
}

void loop()
{
  int estadoSensor = digitalRead(sensor);

  if (estadoSensor == HIGH) {
    digitalWrite(led, HIGH);
    delay(5000);            
  } else {
    digitalWrite(led, LOW);  
  }
}