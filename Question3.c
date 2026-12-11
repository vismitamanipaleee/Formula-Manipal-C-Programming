#include<stdio.h>
int main()
{
int units,bill;
printf("Enter the number of units consumed:");
scanf("%d",&units);
if(units<0)
printf("Invalid input");
else
{
if(units<=100)
bill=units*5;
else if(units<=300)
bill=100*5+(units-100)*8;
else
bill=100*5+200*8+(units-300)*10;
printf("Total electricity bill=Rs.%d",bill);
}
return 0;

}
