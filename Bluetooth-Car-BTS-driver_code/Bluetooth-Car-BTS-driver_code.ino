//.......................... // WRITTEN BY MUNTASIR MAHMUD //     .....................//

#include <Arduino.h>
#include<Wire.h>
#define lpwmr  9
#define rpwmr 10  // 2 motors of right side
#define lenr   7
#define renr   8



#define lpwml  5
#define rpwml  6  // 2 motors of left side
#define lenl   2
#define renl   3

char button;

int speed = 255;




void setup() {

 Serial.begin(9600);

  pinMode(lpwmr,OUTPUT); 
  pinMode(rpwmr,OUTPUT);
  pinMode(lenr,OUTPUT);
  pinMode(renr,OUTPUT);  
  pinMode(lpwml,OUTPUT);
  pinMode(rpwml,OUTPUT); 
  pinMode( lenl,OUTPUT);
  pinMode(renl,OUTPUT ); 



  digitalWrite(lenl,HIGH);
  digitalWrite(renl,HIGH);
  digitalWrite(lenr,HIGH);
  digitalWrite(renr,HIGH);

  digitalWrite(rpwml,LOW);
  digitalWrite(lpwml,LOW);
  digitalWrite(rpwmr,LOW);
  digitalWrite(lpwmr,LOW);




}


// Functions 





void front() {

analogWrite(10,speed);
digitalWrite(9,0);
         
analogWrite(6,speed);
digitalWrite(5,0);
   
}

void back(){
analogWrite(9,speed);
digitalWrite(10,0);
         
analogWrite(5,speed);
digitalWrite(6,0);

}


void RIGHT(){

analogWrite(9,speed);
digitalWrite(10,0);
         
analogWrite(6,speed);
digitalWrite(5,0);
     
 
 
      


}


void LEFT(){

analogWrite(10,speed);
digitalWrite(9,0);
         
analogWrite(5,speed);
digitalWrite(6,0);

      

    
}
    
void stop(){

      digitalWrite(6,0);
      digitalWrite(5,0);
      digitalWrite(10,0);
      digitalWrite(9,0); 
      }


void fwdr(){

  
analogWrite(9,speed);
digitalWrite(10,0);
         
analogWrite(6,speed);
digitalWrite(5,0);
 }  




void fwdl() {


analogWrite(10,speed);
digitalWrite(9,0);
         
analogWrite(5,speed);
digitalWrite(6,0);


} 



void backr (){

analogWrite(10,speed);
digitalWrite(9,0);
         
analogWrite(5,speed);
digitalWrite(6,0);


  }




void backl() {

    
     
analogWrite(9,speed);
digitalWrite(10,0);
         
analogWrite(6,speed);
digitalWrite(5,0);
      
} 









void loop() {

    

   if(Serial.available())
    {
       button =Serial.read();
      Serial.println(button);         // DECODING THE BLUETOOTH BUTTONS
       
      Serial.println(speed);}



       
       
     


            


   

   if (button=='F')
   {
      front();
   }
   if (button =='B')
   {
      back();
   }
   
   if(button=='L'){


      LEFT ();
  
      

 }

 if (button=='R')

 {
    RIGHT();   
    
  
    
    
 }
 
 if (button =='S')
 {
   stop();
}



if (button =='H')
 {
   backl();
   
}


if (button =='J')
 {
   backr();
  
}


if (button =='G')
 {
   fwdl();
  
}


if (button =='I')
 {
   fwdr();
 
}
   // SPEED CONTROL//
      




   if (button=='1')
  {
      speed=25;
   }
     if (button=='2')
   {
      speed=50;
   }
     if (button=='3')
   {
      speed=75;
   }
     if (button=='4')
   {
      speed=100;
   }
     if (button=='5')
   {
      speed=125;
   }
     if (button=='6')
   {
      speed=150;
   
   } 

   
    if (button=='7')
   {
      speed=175;
   }
     if (button=='8')
   {
      speed=200;
   }

     if (button=='9')
   {
      speed=225;
   }
     if (button=='0')
   {
      speed=0;
   }
     if (button=='q')
   {
      speed=255;}

}


