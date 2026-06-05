#include<stdio.h>
#include<math.h>
void main(){
   int n,is_armstrong_number=0;
   printf("enter a number\n");
   scanf("%d",&n);

   if(n<=0){
    printf("it is not an armstrong number\n");
   }

   else if(n<10 && n>0){
    printf("it is armstrong number\n");
   }

   else if(n>=10 && n<100){
    int a,b;
        for(a=1;a<10;a++){
            b=n-10*a;
            if(b>=0 && b<10){
                if(pow(a,2)+pow(b,2)==n){
                    printf("it is an armstrong number\n");
                }else{
                    printf("it is not an armstong number\n");
                    }
                 
            }
        }
   }
   
  else if(n<1000 && n>=100){
       int a,b,c;
            for(a=1;a<10;a++){
                for(b=0;b<10;b++){
                    c=n-100*a-10*b;
                    if(c<10 && c>=0){
                        if(pow(a,3)+pow(b,3)+pow(c,3)==n){
                         printf("it is an armstrong number\n");
                        }else{
                            printf("it is not an armstong number\n");
                            }
                    }    
                }
            }
   }
else{
    printf("ruko jara sabar karo bola dhakka mukki nhi karne ka kal tak sab bna denge");
}    

}