#include <stdio.h>
int main ()
{
    float length;
    float breadth;
    float height;
    float Surface_Area;
    float Volume;
printf ("Enter the value of length : \n");
scanf ("%f", &length);
printf ("Enter the value of breadth : \n");
scanf ("%f", &breadth);
printf ("Enter the value of height: \n");
scanf ("%f", &height);

Surface_Area=2* (length*breadth)+2*(breadth*height)+2*(height*length);
Volume= (length*breadth*height);

printf("Surface_Area=%f\n",2*(length*breadth)+2*(breadth*height)+2*(height*length), &Surface_Area);
printf("Volume=%f",Volume= (length*breadth*height),&Volume);

return 0;
}