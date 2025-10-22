#include <stdio.h>

int main(void){
    int i, low, up;
    printf("Введи верхний и нижний предел: ");
    scanf("%d %d", &low, &up);
    while(up > low){
        int res;
        res=0;
        for(i = low; i <= up; i++){
            res = res + i*i;
        }
        printf("Сумма квадратов от %d до %d равна %d\n", low*low, up*up, res);
        printf("Введи следующую комбинацию пределов: ");
        scanf("%d %d", &low, &up);
    }

    return 0;
}
