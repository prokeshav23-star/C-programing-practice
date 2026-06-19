#include<stdio.h>
#include<string.h>
void main(){
    char str[900];
    fgets(str,900,stdin);
     int length=strlen(str),count=0;
     for(int i=0;i<length;i++){
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
            count=count+1;
        }
     }
     printf("%d",count);
}