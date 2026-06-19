#include <stdio.h>

void main(){
    int yo=23;
    int *ptr=&yo;
    printf("%u\n and value at pointer=%d\n",ptr,*ptr);

    ptr++;
    printf("%u\n and now value at pointer=%d\n",ptr,*ptr);

    ptr--;
    printf("%u\n and final value at pointer=%d\n",ptr,*ptr);
}
