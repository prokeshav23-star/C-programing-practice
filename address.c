#include<stdio.h>

struct address{
    int house_no;
    int block_no;
    char city[100];
    char state[100];
};

void print(struct address add){
   printf("%d, %d, %s, %s\n",add.house_no,add.block_no,add.city,add.state);
}

void main(){
  struct  address p1={23,2,"jalandhar","punjab"};
   struct address p2={82,4,"Las Vegas","Nevada"};
   struct address p3={345,9,"Brampton","Ontario"};
   struct address p4={98,5,"Bombay","Maharashtra"};
   struct address p5={65,7,"Dubai","Abu Dhabi"};


   print(p1);
   print(p2);
   print(p3);
   print(p4);
   print(p5);
   
}