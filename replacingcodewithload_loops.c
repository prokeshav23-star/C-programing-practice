#include<stdio.h>
#include<string.h>
void main(){
    char str[500];
    fgets(str,500,stdin);
    int length=strlen(str);
    for(int i=0;i<length;i++){
        if(str[i]=='c' && str[i+1=='o'] &&str[i+2]=='d' && str[i+3]=='e' && str[i+4]==' '|| str[i+4]=='\n' ){
            str[i]='l';
            str[i+1]='o';
            str[i+2]='a';
            str[i+3]='d';
        }
    }
    puts(str);
}