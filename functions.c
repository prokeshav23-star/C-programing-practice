#include<stdio.h>
#include<math.h>
void main(){
  int n;
  printf("enter a number n\n");
  scanf("%d",&n);
  int lastdigit=n%10;
  int firstdigit,c,d;
  printf("Last digit is %d\n",lastdigit);
  for(int i=10;;i=i*10){
    if(n/i==0){
      firstdigit=n/(i/10);
        c=n%(i/10);
        d=log10(i);
        printf(" first is %d , c is %d , d is %d\n",firstdigit,c,d);
        break;
    }
  }
  c=pow(10,d-1)*lastdigit+c+firstdigit-lastdigit;
  printf("Value of c: %d\n",c);
   
}