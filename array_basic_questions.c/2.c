#include <stdio.h>
void main(){
    int aadhar[]={1,2,3,4,5,6,77,89,9,0,8,67,56,555,5,4,54,45,445,34535,34,67,55,546,63,56,56536,6554,665,6566};

    for(int *ptr=aadhar;ptr<=&aadhar[29];ptr++){
        printf("aadhar no of respective people=%d\n",*ptr);
        printf("the adress of respective people=%u\n",ptr);
    }


}