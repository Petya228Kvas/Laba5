#include <stdio.h>

int main(void){
    float user, i, sum_nch, sum_ch;
    int sign = 1;
    printf("Введи предел последовательности: ");
    scanf("%f", &user);
    while(user > 0){
        sum_nch = 0;
        sum_ch = 0;
        for(i = 1.0; i <= user; i++){
            sum_ch += (1.0/i);
            sum_nch += (1.0/i)*sign;
            sign = -sign;
        }
        printf("Сумма четных: %f\n", sum_ch);
        printf("Сумма нечётных: %f\n", sum_nch);
        printf("Введи предел последовательности(<=0 END): ");
        scanf("%f", &user);
        

    }

    return 0;
}
