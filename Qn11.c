#include<stdio.h>
int main()
{
int a[100],n,i,j,temp,choice,min;
int low,high,mid,key,found=0;

printf("Enter the number of elements:");
scanf("%d",&n);

if(n<1 || n>100)
return 0;

printf("Enter the array elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}

printf("1. Bubble Sort\n");
printf("2. Selection Sort\n");
printf("Enter your choice:");
scanf("%d",&choice);

switch(choice)
{
case 1:
for(i=0;i<n-1;i++)
{
for(j=0;j<n-i-1;j++)
{
if(a[j]>a[j+1])
{
temp=a[j];
a[j]=a[j+1];
a[j+1]=temp;
}
}
}
break;

case 2:
for(i=0;i<n-1;i++)
{
min=i;
for(j=i+1;j<n;j++)
{
if(a[j]<a[min])
{
min=j;
}
}
temp=a[i];
a[i]=a[min];
a[min]=temp;
}
break;

default:
printf("Invalid choice");
return 0;
}

printf("Sorted array:\n");
for(i=0;i<n;i++)
{
printf("%d ",a[i]);
}

printf("\nEnter the element to search:");
scanf("%d",&key);

low=0;
high=n-1;

while(low<=high)
{
mid=(low+high)/2;

if(a[mid]==key)
{
printf("Element found at position %d",mid+1);
found=1;
break;
}
else if(a[mid]<key)
{
low=mid+1;
}
else
{
high=mid-1;
}
}

if(found==0)
{
printf("Element not found");
}

return 0;
}
