#include<stdio.h>
void main(){
   float price[3];
   printf("enter price 1=");
   scanf("%f",&price[0]);

   printf("enter price 2=");
   scanf("%f",&price[1]);

   printf("enter price 3=");
   scanf("%f",&price[2]);

   printf("final price wit gst price 1=%f\n price 2=%f\n price 3=%f\n ",price[0]*1.18,price[1]*1.18,price[2]*1.18);
}