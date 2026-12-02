// C++ code
//
int bright=0;
void setup()
{
  pinMode(7, OUTPUT);
}

void loop()
{
  for(bright=0;bright<=225;bright+=5){
  	analogWrite(7,bright);
    delay(30);
    
  }for(bright=225;bright>=0;bright-=5){
  	analogWrite(7,bright);
    delay(30);
  
  }
}