#include <stdio.h>

int main(void){
    double baks;
    int year;
    baks = 1000000.0;
    for (year = 0; baks >= 0; year++){
        baks = (baks+baks*0.08)-100000.0;
        printf("%.2lf\n", baks);
    }
    printf("Years %d\n", year);
    return 0;
}
