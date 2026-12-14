#include <stdio.h>
int main()
{
int a[100],n,i,j,temp;
int low, high, mid, key,found=0;
printf("Enter the number of elements:");
scanf("%d",&n);
printf("Enter the array elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
//Bubble sort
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
printf("Sorted array:");
for(i=0;i<n;i++)
{
printf("%d",a[i]);
}
//Binary Search
printf("\nEnter the key:");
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
else if(key>a[mid])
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
















