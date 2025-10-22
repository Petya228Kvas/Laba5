#include <stdio.h>
 int main(void)
 {
 int min, max;
 int sqrt, cube;

 printf("Enter the lower number:\n");
 scanf("%d", &min);
 printf("Enter the upper number:\n");
 scanf("%d", &max);
 printf("Number   Square   Cube\n");

 for (min; min <= max; min++)
            printf("%4d %7d %7d\n" , min, min*min, min*min*min);
        printf("\n");

 getchar(); getchar();getchar();
 return 0;
 }
