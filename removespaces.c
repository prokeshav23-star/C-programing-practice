#include<stdio.h>
#include<string.h>
void main(){
    char sentences[1000];
    int arr[1000], count=0,isspace=1;
    fgets(sentences,1000,stdin);
    int length=strlen(sentences);
    for(int i=0;i<length;i++){
        if(sentences[i]==' '){
            arr[count]=i;
            count++;
        }
    }
    for(int i=0;i<length;i++){
        isspace=1;
        for(int j=0;j<count;j++){
            if(i==arr[j]){
                isspace=0;
            }
        }
        if(isspace){
            printf("%c",sentences[i]);
        }else{
            continue;
        }
    }
    printf("didi is didi, yo!!!!");
}