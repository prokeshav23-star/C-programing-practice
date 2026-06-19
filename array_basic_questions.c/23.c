#include<stdio.h>
void main(){
    int n,element_to_be_found;
    printf("enter number of elements of array=");
    scanf("%d",&n);
    int arr[n];
        for(int i=0;i<n;i++){
            printf("enter %dth element of array=",i+1);
            scanf("%d",&arr[i]);
        }
     printf("enter element to be found");
     scanf("%d",&element_to_be_found);
       for(int k=0;k<n;k++){
            if(arr[k]==element_to_be_found){
            printf("position where %d is present=%d\n",element_to_be_found,k+1);
            }else{
                printf("element is not present in array");
            }
       }
}
//generally it is used for array in which element searched is unique;
// else it will show all position where element is present;
// if want to see 1 position only you can simply apply break after printf in if;