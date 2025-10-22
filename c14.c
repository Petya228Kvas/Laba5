#include <stdio.h>

int main(void){
    double array_1[8];
    double array_2[8];
    int i;
    double sum;

    for(sum = 0, i = 0; i < 8; i++){
        printf("Введи значение для %d эелемента массива: ", i);
        scanf("%lf", &array_1[i]);
        sum += array_1[i];
        array_2[i]=sum;    
        //array_2[i] = array_2[i-1]+ array_1[i]; Не надо юзать(может erroneous)
    }
    for(i = 0; i < 8; i++){
        printf("%11.2lf", array_1[i]);
    }
    printf("\n");
    for(i=0; i<8; i++)
        printf("%11.2lf", array_2[i]);
    printf("\n");
    return 0;
}
