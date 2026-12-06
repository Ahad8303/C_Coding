#include <stdio.h>
int main ()
{
    double celsius;
    double farehnhite;

    
    printf ("Enter Temperature in celsius:   ");
    scanf ("%lf",&celsius );

    farehnhite=(9.0/5.0*celsius)+32;

    printf("Temperature in Farehnhite= %lf", farehnhite);

    return 0;
}