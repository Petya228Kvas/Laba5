#include <stdio.h>

int main(void){
    float res, numb1, numb2;
    printf("Введи 2 вещ. числа через пробел(q выход): ");
    while(scanf("%f", &numb1), scanf("%f", &numb2)==1){
        res = (numb1-numb2)/(numb1*numb2);
        printf("%f\n", res);
        printf("Введи 2 вещ. числа через пробел(q выход): ");
    }    
    printf("END\n");

    return 0;
}
