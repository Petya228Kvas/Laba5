#include <stdio.h>
float res(float x1, float x2);
int main(void){
    float numb1, numb2;
    printf("Введи 2 вещ. числа через пробел(q выход): ");
    while(scanf("%f", &numb1), scanf("%f", &numb2)==1){
        printf("%f\n", res(numb1, numb2));
        printf("Введи 2 вещ. числа через пробел(q выход): ");
    }    
    printf("END\n");

    return 0;
}

float res(float x1, float x2){
    float result; 
    result = (x1-x2)/(x1*x2);
    return result;
}
