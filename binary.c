#include<stdio.h>
int main()
{
    int n,digit,num=0,i=1;
    printf("Enter the number whose binary representation you want:");
    scanf("%d",&n);
    while(n>0)
{
    digit=n%2;
    num=num+digit*i;
    i=i*10;
    n=n/2;

}
    printf("The binary representation is:%d\n",num);
return 0;
}