#include<stdio.h>
int main()
{
float monthly_usage;
int m;
printf("Enter your monthly water usage(liters): ");
scanf("%f",&monthly_usage);
printf("Enter the number of your family members: ");
scanf("%d",&m);
if(monthly_usage>3000)
{ if(m>6)
{ printf("Allowed: Large Family Exception"); }}
else
{ printf("Fine Applied");}
return 0;}
