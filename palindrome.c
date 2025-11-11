#include<stdio.h>
 int main()
 {
   int low,high;
    scanf("%d %d",&low,&high);
    if(low<2)
    {
        low=2;
    }
    for(int i=low;i<=high;i++)
    {
        int flag=0;
        for(int j=2;j*j<=i;j++)
        {
            if(i%j==0)
            {
                flag=1;
                break;
            }
        }
        if(flag==0)
        {
            printf("%d\n",i);
        }
    

    }

    return 0;
 }