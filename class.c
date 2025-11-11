#include<stdio.h>


int main()
{
    int n;
    printf("ENter the value of n upto which you want to print the fibonacci series:");
scanf("%d",&n);
int a1=0;
int a2=1;
for(int i=0;i<n;i++){
    printf("%d ",a1);
    int a3=a1+a2;
    a1=a2;
    a2=a3;
}


}