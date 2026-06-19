#include<stdio.h>
void f(int arr[],int n,int *s){
       printf("value of s is %d\n",*s);
       for(int i=0;i<n;i++){
          if(arr[i]%2==1){
              *s = *s+1;
          }
       }
       printf("cal value of s is %d\n",*s);
}

void main(){
       int s=0;
       int arr[]={0,1,23,45656,687854,8675,38489,587585,4758958,85479056,59869,876854,987543,5973590};
       f(arr,14,&s);

       printf("total odd numbers in array=%d\n",s);

}