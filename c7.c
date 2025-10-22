#include <stdio.h>
#include <string.h>
int main(void){
    char msg[20];
    int i, len;
    printf("Введите слово: ");
    scanf("%s", msg);
    len = strlen(msg);
    for(i = len; i >= 0; i--){
        printf("%c", msg[i]);
    }
    printf("\n");

    return 0;
}
