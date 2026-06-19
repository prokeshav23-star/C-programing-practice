#include<stdio.h>
void main(){
    int n,count=1;
    printf("enter number of elements of array=");
    scanf("%d",&n);
    int arr[n],freq[n],_arr[n];
    for(int i=0;i<n;i++){
        printf("enter %dth entry of array=",i+1);
        scanf("%d",&arr[i]);
        freq[i]=1;
    }
    for(int i=0;i<n;i++){
        count=1;
        if(arr[i] == -32789) continue;
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
             count=count+1;
                freq[j]=0;
            }
        }if(freq[i]!=0){
            freq[i]=count;
        }
    }
    for(int i=0,d=0;i<n && d<n;i++){
        if(freq[i]==0){
            // printf(" %d ,%d\n", _arr[i],arr[i]);
            continue;
        }    
            _arr[i]=arr[i];
        // printf("_arr[i] updated is %d\n",_arr[i]);
            printf("%dth element of unique elements array=%d\n",d+1,_arr[i]);
            d++;
        
    }
    // 1 2 2 3 1
    // _arr[0] = 1
    // _arr[1] = 2
    // _arr[2] = 0
    // _arr[3] = 3
}