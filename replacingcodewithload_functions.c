#include<stdio.h>
#include<string.h>
void f(char str[1000],char t[4],char z[4]);
void main(){
    char str[1000];
    fgets(str,1000,stdin);
    f(str,"code","load");
    puts(str);
}
void f(char str[1000],char t[4],char z[4]){
    int length=strlen(str);
    for(int i=0;i<length;i++){
        if(str[i]=='c' && str[i+1]=='o'&& str[i+2]=='d' && str[i+3]=='e' && (str[i+4]==' ' || str[i+4]=='\n')){
            str[i]='l';
            str[i+1]='o';
            str[i+2]='a';
            str[i+3]='d';
        }
    }

}