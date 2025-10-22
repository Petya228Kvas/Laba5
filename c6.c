#include <stdio.h>

int main(void){
    int i, low, up;
    printf("Введи нижнию границу таблицы: ");
    scanf("%d", &low);
    printf("Введи верхнию границу таблицы: ");
    scanf("%d", &up);
    printf("Число   Квадрат   Куб\n");
    for(i=low; i <= up; i++){
        printf("%3d %8d %8d\n", i, i*i, i*i*i);

    }
    


    return 0;
}
