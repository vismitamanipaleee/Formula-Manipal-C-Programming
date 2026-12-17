#include<stdio.h>
int main()
{
int a[4][4],i,j;
int sum=0,d1=0,d2=0;
printf("Enter the matrix elements:");
for(i=0;i<4;i++)
{
for(j=0;j<4;j++)
{
scanf("%d",&a[i][j]);
}
}
for(i=0;i<4;i++)
{
for(j=0;j<4;j++)
{
printf("%d",a[i][j]);
sum=sum+a[i][j];
if(i==j)
{
d1=d1+a[i][j];
}
if(i+j==3)
{
d2=d2+a[i][j];
}
}
printf("\n");
}
printf("Total sum = %d\n",sum);
printf("Main diagonal sum = %d\n",d1);
printf("Secondary diagonal sum = %d\n",d2);
printf("Sum of both diagonals = %d",d1+d2);

return 0;
}
