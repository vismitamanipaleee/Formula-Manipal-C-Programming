#include<stdio.h>
int main()
{
int a,b,c,n,i,count=0;
printf("Enter 3 integers:");
scanf("%d %d %d",&a,&b,&c);
n=a+b+c;
printf("Sum=%d\n",n);
switch(n%2)
{
case 0:
printf("Even number\n");
break;
default:
printf("Odd number\n");
}
for(i=1;i<=n;i++)
{
if(n%i==0)
count++;
}
if(n<=1)
printf("Neither prime nor composite");
else if(count==2)
printf("Prime number");
else
printf("Composite number");
return 0;
}
