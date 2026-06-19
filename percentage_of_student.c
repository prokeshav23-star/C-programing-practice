#include<stdio.h>

float f(int a,int b,int c){
    return ((a+b+c)/3);
}
void main(){
    int maths,sanskrit,science;
    printf("enter your marks=\n");
    scanf("%d %d %d",&maths,&sanskrit,&science);
   printf("overall percentage of student is= %f",f(maths,sanskrit,science));
}