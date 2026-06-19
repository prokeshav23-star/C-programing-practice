#include<stdio.h>
#include<math.h>
int f(int n1,int n2,int *hcf,int i){
     int min= n2>n1?n1:n2;
     if(n2%i==0 && n1%i==0){
        *hcf=i;
     }
     if(i==min){
        return *hcf;
     }

     return f(n1,n2,hcf,i+1);
}

void main (){
    int n1,n2,*hcf;
    printf("enter two numbers=");
    scanf("%d %d",&n1,&n2);
   if(n2>=n1){ 
    f(n1,n2,hcf,n2);
    }else{
        f(n1,n2,hcf,n1);
    }
    printf("hcf of both numbers is =%d",*hcf);
}