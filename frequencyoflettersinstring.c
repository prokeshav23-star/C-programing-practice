#include<stdio.h>
#include<string.h>
void main(){
    char f[1000];
    int arr[26];
    fgets(f,1000,stdin);
    int length=strlen(f);
    for(int i=0;i<26;i++){
        arr[i]=0;
    }
    for(int i=0;i<length;i++){
        // for(char j='a';j<='z';j++){
        //    if( f[i]==j){
        //        arr[j-97]++;
        //     }
        // }

        arr[f[i]-97]++;
    }
    for(int i=0;i<length;i++){
        for(char j='a';j<='z';j++){
            if(f[i]==j){
                if(arr[j-97]>0){
                    printf("%c %d ",f[i],arr[j-97]);
                }
                if(arr[j-97]>1){
                    arr[j-97]=0;
                }
            }
        }
    }
}