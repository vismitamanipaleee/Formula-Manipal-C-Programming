#include<stdio.h>
int main()
{
int a[5],i,j,temp;
int*p=a;
printf("Enter 5 elements:");
for(i=0;i<5;i++)
scanf("%d",&p[i]);
for(i=0;i<5;i++)
{
for(j=i+1;j<5;j++)
{
if(p[i]<p[j])
{
temp=p[i];
p[i]=p[j];
p[j]=temp;

}

}
}
printf("Second largest =%d",p[1]);
return 0;

}
