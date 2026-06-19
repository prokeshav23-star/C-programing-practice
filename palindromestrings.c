#include<stdio.h>
#include<string.h>
void main(){
    char name[200];
    fgets(name,200,stdin);
    int length=strcspn(name,"\n"),isfound=1;
    for (int i=0;i<=length/2;i++){
        if(name[i]==name[length-1-i]){
            continue;
        }else{
            isfound=0;
            break;
        }
    }
    if(isfound){
        printf("it is a palindrome");
    }else{
        printf("it is not a palindrome");
    }

}