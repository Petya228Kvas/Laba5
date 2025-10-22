#include <stdio.h>

int main(void){
    
    char alphabet[26];
    char ch;
    int i;
    for (ch = 'A', i = 0; ch <= 'Z'; ch++, i++){
        alphabet[i] = ch;
    }
    for (i = 0; i <=25; i++){
        printf("%c ", alphabet[i]);
    }
    printf("\n");

    return 0;
}
