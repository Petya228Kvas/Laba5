#include <stdio.h>

int main(void){
    const double  EASY = 100*0.1;
    double HARD, daf, deid, deid_two;
    int year;
    daf = 100;
    deid = 100;
    deid_two = deid;
    HARD = deid*0.05;
    for(year=0; deid <= daf; year++){
        daf += EASY;
        deid = deid + HARD;
        HARD = deid*0.05;
    }
    printf("daf %.1lf\n", daf);
    printf("deid %.1lf\n", deid);
    printf("year %d\n", year);


    return 0;
}
