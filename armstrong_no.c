#include<stdio.h>
#include<math.h>
void main(){
    int n,d,s=0;
    printf("enter number\n");
    scanf("%d",&n);

    for(int i=10;;i=i*10){
        if(n/i==0){
            d=log10(i);
            break;
        }
    }
    printf(" number is %d and length is %d\n",n,d);
    for(int i=1;;i=i*10){
    
        
        if(n/i!=0){  
        
            int c=(n/i)%10;
                s=s+pow(c,d);
            
        }else{
            break;
        }

    }    
      
      if(s==n){
                     printf("it is an armstrong number\n");
                 }else{
                     printf("it is not an armstong number\n");   
      }
    
}
