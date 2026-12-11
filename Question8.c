#include<stdio.h>
int main()
{
int a[6],i,temp;
int *p=a;
printf("Enter 6 elements:");
for(i=0;i<6;i++)
{
scanf("%d",&p[i]);
}
for(i=0;i<6;i=i+2)
{
temp=p[i];
p[i]=p[i+1];
p[i+1]=temp;
}
for(i=0;i<6;i++)
{
printf("%d",p[i]);
}
return 0;
}







