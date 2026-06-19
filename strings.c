#include<stdio.h>
void main(){
    char str[200],count=0;
    fgets(str,200,stdin);

    for(int i=0;str[i]!='\n';i++){
        count=count+1;
    }
    printf("length of your name =%d",count);
}