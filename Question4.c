#include<stdio.h>
int main()
{
int key,target=123,i;
for(i=1;i<=3;i++)
{
printf("Enter the password:");
scanf("%d",&key);
if(key==target)
{
printf("Login successful\n");
break;
}
else
{
printf("Incorrect password.Try again!\n");
}

}
if(key!=target)
printf("Access denied.All attempts exhausted.");
return 0;
}
