#include<stdio.h>
void main(){
    int n,count=0,d=0,e=0;
    printf("enter number of elements of array= ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %dth element of array=",i+1);
        scanf("%d",&arr[i]);
        
        if(arr[i]%2==0){
            count++;
        }
    }
    int evenelements[count],oddelements[n-count];
    for (int i=0;i<n;i++){
            if(arr[i]%2==0){
                evenelements[d++]=arr[i];
            }else{
                oddelements[e++]=arr[i];
                e++;
            }
    }
    for(int i=0;i<count;i++){
        arr[i]=evenelements[i];
    }
    for(int i=count;i<n;i++){
        arr[i]=oddelements[i-count];
    }
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    
}