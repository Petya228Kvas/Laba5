#include <stdio.h>

int main(void){
    char line, rows, space, increase, down;
    char first, user;
    first = 'A';
    printf("Введите букву: ");
    scanf("%c", &user);
    line = user - first;

    for (rows=first; rows <= user; ++rows, --line){
        for (space=0; space<line; ++space)
            printf(" "); 
        for (increase=first; increase <= rows; ++increase)
            printf("%c", increase);
        for (down=increase-2; down>=first; --down)
            printf("%c", down);
        printf("\n");
    }

    return 0;
}
