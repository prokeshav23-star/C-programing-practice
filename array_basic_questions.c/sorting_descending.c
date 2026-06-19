#include<stdio.h>
void main(){
    int n,d,e=0,f,small;
    printf("enter number of elements of array= ");
    scanf("%d",&n);
    int arr[n],_arr[n],removal[n];
    for(int i=0;i<n;i++){
        printf("enter %dth element of array=",i+1);
        scanf("%d",&arr[i]);
    }
    for(int m=0;m<n;m++){
        f= f <arr[m]?f:arr[m];
    }
    
   
    for(int j=0;j<n;j++){
        d=f;
        for(int i=0;i<n;i++){
              int  isnotremoved=1;
            for(int k=0;k<j;k++){
                if(removal[k]==i){
                    isnotremoved=0;
                }
            }
            if(isnotremoved){
                d = d > arr[i] ? d: arr[i];
            }else{
                continue;
            }
        }
        for(int k=0;k<n;k++){
            if(arr[k]==d){
                removal[e++]=k;
            }
        }
        _arr[j]=d;
        printf("%d\t",_arr[j]);
    }
    
}
