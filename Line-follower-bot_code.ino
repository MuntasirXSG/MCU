// coded by Muntasir Mahmud

int In1 =7;///motor 1
int In2 =8;

int In3 =11; //motor2
int In4 =12;

int En1=9; 
int En2=10;   
int S1=2;
int S2=3;
int S3=4;
int S4=5;
int S5=6;    // Sensor pin

int t = 1;  // for black line    t is 1      g is 0
int g = 0;  //      white line   t is 0   g is 1         

int s1,s2,s3,s4,s5; 
void setup()
{
  pinMode(In1, OUTPUT);
  pinMode(In2, OUTPUT);
  pinMode(In3, OUTPUT);
  pinMode(In4, OUTPUT);
  pinMode(En1, OUTPUT);
  pinMode(En2, OUTPUT);

  pinMode(S1, INPUT);
  pinMode(S2, INPUT);
  pinMode(S3, INPUT);
  pinMode(S4, INPUT);
  pinMode(S5, INPUT);

  Serial.begin(9600);

  analogWrite(En1,255);
  analogWrite(En2,255);

}




void loop()
{
  s1=digitalRead(S1);
  s2=digitalRead(S2);
  s3=digitalRead(S3);
  s4=digitalRead(S4);
  s5=digitalRead(S5);


  Serial.print(s1);
  Serial.print(s2);
  Serial.print(s3);
  Serial.print(s4);
  Serial.println(s5);


  if (s1==g && s2==g && s3==t && s4==g && s5==g){
  forward();
  }

  else if (s1==g && s2==g && s3==g && s4==t && s5==g){
  right();
  }

   else if (s1==g && s2==g && s3==g && s4==g && s5==t){
  right();
  }

  
   else if (s1==g && s2==g && s3==g && s4==t && s5==t){
  right();}

   else if (s1==g && s2==g && s3==t && s4==t && s5==t){
  right();}

   else if (s1==g && s2==t && s3==g && s4==g && s5==g){
  left();
  } 

  else if (s1==t && s2==g && s3==g && s4==g && s5==g){
  left();
  }

   else if (s1==t && s2==t && s3==g && s4==g && s5==g){
  left();
  }

   else if (s1==t && s2==t && s3==t && s4==g && s5==g){
  left();
  }

  else if (s1==g && s2==g && s3==g && s4==g && s5==g){
  back();
  }

  else if (s1==t && s2==t && s3==t && s4==t && s5==t){
  forward();
  }

 

}


void forward(){
  analogWrite(En1,200);
  analogWrite(En2,200);

  digitalWrite(In1, LOW);
  digitalWrite(In2, HIGH);

  digitalWrite(In3, LOW);
  digitalWrite(In4, HIGH);

}

void back(){

   analogWrite(En1,140);
  analogWrite(En2,140);
  digitalWrite(In1, HIGH);
  digitalWrite(In2, LOW);

  digitalWrite(In3, HIGH);
  digitalWrite(In4, LOW);

}

void left(){
  analogWrite(En1,140);
  analogWrite(En2,140);

  digitalWrite(In1, LOW);
  digitalWrite(In2, LOW);

  digitalWrite(In3, LOW);
  digitalWrite(In4, HIGH);

}

void right(){
  analogWrite(En1,140);
  analogWrite(En2,140);

  digitalWrite(In1, LOW);
  digitalWrite(In2, HIGH);

  digitalWrite(In3, LOW);
  digitalWrite(In4, LOW);
}

void stop(){
  analogWrite(En1,0);
  analogWrite(En2,0);

  digitalWrite(In1, LOW);
  digitalWrite(In2, LOW);

  digitalWrite(In3, LOW);
  digitalWrite(In4, LOW);
}

