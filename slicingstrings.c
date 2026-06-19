#include<stdio.h>
#include<string.h>
void slicing(char arr[],int n,int m,int length);
void main(){
    char ask[300];
    fgets(ask,300,stdin);
    int n,m;
    printf("enter index starting and ending respectively=");
    scanf("%d %d",&n,&m);
    int length=strcspn(ask,"\n");
     slicing(ask,n,m,length);
     printf("\n%d",length);
}
void slicing(char arr[],int n,int m,int length){
    if(n<m && n>=0 && m<length){
        for(int i=n;i<=m;i++){
              printf("%c",arr[i]);
        }
    }else{
        printf("enter a valid values of m and n respectively");
    }
}