#include <stdio.h>
#include <string.h>
int main(void){
    char str[255];
    int i;
    i = 0;
    printf("Введи строку: ");
    
    while(scanf("%c", &str[i]), str[i] != '\n')
        i++;

    for ( ; i>=0 ; i--)
        printf("%c", str[i]);
    printf("\n");
    return 0;
}
