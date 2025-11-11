#include<stdio.h>
#include<math.h>
int main()
{
    int n,count,digit,sum,temp;
    printf("enter a number : "); 
    scanf("%d",&n);
    int temp1=n;
    temp=n;
    count=0;
    sum=0;
while(temp>0)
{
    count=count+1;
    temp=temp/10;
}
while(n>0)
{
    digit=n%10;
    sum=sum+pow(digit,count);
    n=n/10;
}
if(sum==temp1)
{
    printf("armstrong number\n");
}
else
{
    printf("not armstrong number\n");
}
return 0;
}