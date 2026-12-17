#include<stdio.h>
int main()
{
    int i,j,m,n;

    printf("Enter the number of rows and columns:");
    scanf("%d%d",&m,&n);

    int a[m][n],b[n][m];

    printf("Enter matrix elements:");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            b[j][m-1-i]=a[i][j];
        }
    }

    printf("Rotated matrix:\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");
    }

    return 0;
}
