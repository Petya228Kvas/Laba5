#include <stdio.h>

int main(void){
    int numbs[8];
    int i, user;
    for(i = 0; i < 8; i++){
        printf("Число %d: ", i);
        scanf("%d", &user);
        numbs[i] = user;
    }
    printf("Обратный порядок: ");
    for(i = 7; i>=0; i--){
        printf("%d ", numbs[i]);
    }
    printf("\n");

    return 0;
}
