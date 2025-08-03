/*! 
 * I am Karo  😊👍 
 * 
 * Contact me:  
 *     https://www.karo.link/ 
 *     https://github.com/iamkaro
 *     https://www.linkedin.com/in/iamkaro  
 * 
 * Reverse Polish Notation (RPN)  
 * https://github.com/iamkaro/Reverse-Polish-Notation.git
 * Copyright © 2013 developed. 
 */

#include<iostream>
#include<stdio.h>
#include<stdlib.h>

#ifdef _WIN32
#include<conio.h>  
#endif
#ifdef linux 
#include "linux.cpp" 
#endif 

using namespace std;


int main()
{
 char Q[100],P[100],Stack[100];
 int i,j,k,temp,Lq;
 Lq=0;
 while (1>0)
   {
     clrscr();
     cout<<"\n       I am Karo ! "; 
     cout<<"\n     # Reverse Polish Notation algorithm   "; 

     cout<<"\n\n Enter equation: "; 
     for(i=0;i<Lq;i++) { cout<<Q[i]; } 

     i=getch();
     if(i==13||i==10)goto E;
     if((i==8 || i==127) && Lq>0)Lq=Lq-1;
     if((i!=8 && i!=127) && Lq<100){Q[Lq]=(char)i;Lq=Lq+1;} 

   }
 E: ;
 j=0;k=0;
 for (i=0;i<Lq;i++)
 {
  temp=0;
  if(Q[i]=='(' || Q[i]=='*' || Q[i]=='/'){Stack[j]=Q[i];j=j+1;}
  else {temp=temp+1;}
  if(Q[i]=='+' || Q[i]=='-')
  {
   while(Stack[j-1]=='*' || Stack[j-1]=='/') 
   {
    P[k]=Stack[j-1];
    j=j-1;
    k=k+1;
   }
   Stack[j]=Q[i];
   j=j+1;
  }
  else {temp=temp+1;}
  if(Q[i]==')')
  {
    while (Stack[j-1]!='(')
    {
     P[k]=Stack[j-1];
     j=j-1;
     k=k+1;
    }
    j=j-1;
  }
  else {temp=temp+1;}
  if(temp==3)
  {
   P[k]=Q[i];k=k+1;
  }
 }
 for(i=j-1;i>=0;i--){P[k]=Stack[i];k=k+1;}

 clrscr();
 cout<<"\n       I am Karo ! "; 
 cout<<"\n     # Reverse Polish Notation algorithm   "; 
 cout<<"\n";
 cout<<"\n\n Input:  ";
 for(i=0; i<Lq; i++) { cout<<Q[i]; }  
 cout<<"\n\n Output: "; 
 for(i=0; i<k; i++)  { cout<<P[i]; } 
 cout<<"\n";
 
 getch(); 
 cout<<"\n\n";

 return 0;
}

