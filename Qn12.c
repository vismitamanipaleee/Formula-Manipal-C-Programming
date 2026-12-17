#include <stdio.h>
struct product
{
int id;
char name[50];
int quantity;
float price;};
int main()
{
struct product p[100];
int n,i,maxq=0,maxp=0;
float total=0;
printf("Enter the number of products:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("Enter product ID:");
scanf("%d",&p[i].id);
printf("Enter the product name:");
scanf("%s",p[i].name);
printf("Enter quantity:");
scanf("%d",&p[i].quantity);
printf("Enter price:");
scanf("%f",&p[i].price);
}
for(i=0;i<n;i++)
{
total=total+p[i].quantity*p[i].price;
if(p[i].quantity>p[maxq].quantity)
{
maxq=i;
}
if(p[i].price>p[maxp].price)
{
maxp=i;
}
}
printf("Total inventory value=%.2f\n",total);
printf("Product with highest quantity:\n");
printf("ID:%d\n",p[maxq].id);
printf("Name:%s\n",p[maxq].name);
printf("Quantity:%d\n",p[maxq].quantity);
printf("Price:%.2f\n",p[maxq].price);
printf("Product with highest price:\n");
printf("ID:%d\n",p[maxp].id);
printf("Name:%s\n",p[maxp].name);
printf("Quantity:%d\n",p[maxp].quantity);
printf("Price:%.2f\n",p[maxp].price);
return 0;
}





