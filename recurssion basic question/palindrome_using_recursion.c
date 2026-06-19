#include<stdio.h>
#include<math.h> 
int f(int i,int n){
    if(i==0){
    return 1;
    }
    else if(i/10==0){
    return log10(10*n/i);
   }
   return f(i/10,n);
}

     int g(int i,int j,int *k){
        int s;
        if(j==0){
            return 0;
        }else if(i==0){
            return 0;
        }
        s=(i%10)*pow(10,j-1);
        
        *k=s+g(i/10,--j,k);

        return *k;
    }

void main(){
    int n,k=0;
    printf("enter a number=\n");
    scanf("%d",&n);
    int d=f(n,n);
    printf("%d\n",d);
    g(n,d,&k); 

    if(n==0){
        printf("it is a palindrome");
    }
    
  if(n!=0){  if(k==n){
                printf("it is a palindrome");

             }else{
                printf("it is not a palindrome");
            }
    }
}