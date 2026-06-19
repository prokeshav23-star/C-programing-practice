#include<stdio.h>
void main(){
    int n,count=0,d=0,isfound=0;
    printf("enter number of elements in array=");
    scanf("%d",&n);
    int arr[n],removal[n];
    for(int i=0;i<n;i++){
        printf("enter %dth element of array=",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n ;i++){
        count=0,isfound=0;
         for(int k=0;k<d;k++){
            if(i==removal[k]){
            isfound=1;
            }  
         }
        if(isfound){
            continue;
        }else{
            for(int j= 0 ;j<n;j++){
                if( arr[i]==arr[j]){ 
                            
                            count=count+1;
                        if(i!=j){ removal[d]=j;
                            d++;
                        }else{
                            continue;
                        }
                }
            } if(count==1){
                printf("%d\t",arr[i]);
            }
        }
    }
}
