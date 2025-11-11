#include<stdio.h>
int main()
{
    int n,digit,sum=0;
    scanf("%d",&n);
    int a=n;
    while(n>0)
    {
        int fact=1;
        digit=n%10;
        
            for(int i=1;i<=digit;i++)
              {
                fact=fact*i;
              } 
                n=n/10;
                  sum=sum+fact;
            
          
        }
            
         
        if(sum==a)
        printf("Strong \n");
        else
        printf("Not Strong \n");
    return 0;
}