#include <stdio.h>
int main ()
{
  int i;
  float a;

  printf ("Enter the value of a= ");
  scanf ("%f", &a);

  for (i=1;i<=10;i++)
  {
  printf ("%.4fx%d=%.4f\n", a,i,a*i);
  }
  return 0;
}