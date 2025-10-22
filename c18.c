#include <stdio.h>

int main(void){
    int rob, dan, week;
    rob = 5;
    dan = 150;
    for(week = 1; rob < dan; week++){
        rob = (rob - week)*2;
        printf("Неделька %d: %d друзьяшек\n", week, rob);

    }



    return 0;
}
