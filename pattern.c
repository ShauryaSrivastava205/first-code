#include<stdio.h>
int main()
{
    for(int i=1;i<=4;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("* ");
        }
        printf("\n");
    }

printf("\n");
{
    for(int i=4;i>=1;i--)
    {
        for(int j=1;j<=i;j++)
        {
            printf("* ");
        }
        printf("\n");
    }
}
printf("\n");
{
    for (int i=1;i<=4;i++)
    {
        for(int j=1;j<=4;j++)
        {
            printf("* ");
        }
        printf("\n");
    }
}
printf("\n");
{
    for (int i=1;i<=4;i++)
    {
        for(int j=1;j<=4;j++)
        {
            printf("2 ");
        }
        printf("\n");
    }
}
printf("\n");
{
    for(int i=1;i<=4;i++)
    {
        for(int j=1;j<=4;j++)
        {
            printf("%d ",j);
        }
        printf("\n");
    }
}
printf("\n");
{
    for(int i=1;i<=4;i++)
    {
        for(int j=1;j<=4;j++)
        {
            printf("%d ",i);
        }
        printf("\n");
    }
}
printf("\n");
{
   for(int i=1;i<=4;i++)
   {
    for(int j=1;j<=3;j++)
    {
        printf("A ");
    }
    printf("\n");
   }
}
printf("\n");
{
    for(int i=1;i<=4;i++)
    {
        for(int j=1;j<=3;j++)
        {
            printf("%c ",'A'+i-1);
        }
        printf("\n");
    }   
}
printf("\n");
{
    for(int i=1;i<=4;i++)
    {
        for(int j=1;j<=4;j++)
        {
            printf("%c ",'A'+j-1);
        }
        printf("\n");
    }   
}
printf("\n");

    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<i;j++)
        {
            printf("  ");
        }
        for(int k=i;k<=5;k++)
        {
            printf("* ");
    }
    printf("\n");
}
printf("\n");
{
    for(int i=1;i<=4;i++)
    {
        for(int j=5;j>i;j--)
        {
            printf("  ");
        }
        for(int k=1;k<=i;k++)
        {
            printf("* ");
        }
        printf("\n");
    }
}
}