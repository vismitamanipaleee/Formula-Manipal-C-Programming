#include<stdio.h>
int main()
{
int seconds, hours,minutes,time;
printf("Enter the time in seconds:");
scanf("%d",&time);
hours=time/3600;
minutes=(time%3600)/60;
seconds=time%60;
printf("Hours=%d\n",hours);
printf("Minutes=%d\n",minutes);
printf("Seconds=%d\n",seconds);
return 0;
}
