void setup() {
  // put your setup code here, to run once:
  pinMode(4,OUTPUT);
  pinMode(5,OUTPUT);
  pinMode(12,OUTPUT);
  pinMode(3,OUTPUT);
  pinMode(8,OUTPUT);
  pinMode(9,OUTPUT);
  pinMode(10,OUTPUT);
  digitalWrite(6,1);
  digitalWrite(7,1);
  digitalWrite(12,1);
  digitalWrite(3,0);
  digitalWrite(8,0);
  digitalWrite(9,0);
  digitalWrite(10,0);
  Serial.begin(9600);

  TCCR2B=(0<<WGM22) | (1<<CS22) | (1<<CS21) | (1<<CS20);
  TIMSK2=(0<<OCIE2B) | (0<<OCIE2A) | (1<<TOIE2);
  sei();
}

char state=0,res=0,counter=0,off=0;


ISR(TIMER2_OVF_vect)
{
  if(analogRead(5)>128) 
  {
    Serial.write('1');
    if(counter==0 && off==0) counter=1;
  } 
  else Serial.write('0');

  if(counter!=0)
  {
    if(counter<63) counter ++;
    else
    {
      counter=0;
      digitalWrite(12,0);
      off=1;
    }
  }

  if(off!=0)
  {
    if(off<152) off ++;
    else
    {
      digitalWrite(12,1);
      off=0; 
    }
  }
}

void serialEvent()
{
  res=(char)Serial.read();
}

void loop() {
  // put your main code here, to run repeatedly:
  if((res=='f' || digitalRead(7)==0) && state==0)
  {
    state=1;
    res=0;
    analogWrite(5,100);
    digitalWrite(4,0);
    delay(1500);
    analogWrite(5,0);
    digitalWrite(4,0);
  }
  if((res=='b' || digitalRead(6)==0) && state==1)
  {
    state=0;
    res=0;
    analogWrite(5,155);
    digitalWrite(4,1);
    delay(1500);
    analogWrite(5,0);
    digitalWrite(4,0); 
  }

  switch(res)
 {
    case 's':
      digitalWrite(12,0);
      break;
      
    case 'n':
      digitalWrite(12,1);
      break;

    case 'A':
      digitalWrite(8,1);
      digitalWrite(3,0);
      break;

    case 'B':
      digitalWrite(8,0);
      digitalWrite(3,0);
      break;

    case 'C':
      digitalWrite(8,0);
      digitalWrite(3,1);
      break;

    case 'D':
      digitalWrite(9,1);
      digitalWrite(10,0);
      break;

    case 'E':
      digitalWrite(9,0);
      digitalWrite(10,0);
      break;

    case 'F':
      digitalWrite(9,0);
      digitalWrite(10,1);
      break;
    
 }
  

}
