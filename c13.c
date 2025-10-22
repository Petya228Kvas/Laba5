#include <stdio.h>

int main(void){
    int step[8];
    int i, two;
    two = 1;
    for(i = 0; i <8; i++){
        two = two * 2;
        step[i] = two;
    }
    i=0;
    do{
        printf("%d \n", step[i]);
        i++;


    }while(i < 8);

    return 0;
}
