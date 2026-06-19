#include<stdio.h>
#include<string.h>
void main(){
    char password[200];
    int i=0;
    char ch;
    while(1){
        scanf("%c",&ch);
        if(ch=='\n'){
            break;
        }
        password[i]=ch;
        i++;
    }
    password[i]='\0';

    char str[4]={'1','2','3','\0'};
    strcat(password,str);
     puts(password);
}