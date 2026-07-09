#include <stdio.h>
int main()
{
   float D;
   printf("Enter Diameter:");
   scanf("%f",&D);
   
   printf("Area of circle %f",3.14*D/2*D/2);
   
   printf("circumference of circle %f",2*3.14*D/2);
   return 0;
   
}