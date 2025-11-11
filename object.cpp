#include<iostream>
using namespace std;
int factorial(int n)
{
    int fact=1;
for(int i=1;i<=n;i++)
{
   fact=fact*i;
}
return fact;
}
int fact(int n)
{
    int r=1;
    while(n>=1)
    {
        r=r*n;
        n--;
    }
    return r;
}

int main()
{
int n,r;
cout<<"Enter the value of n and r:";
cin>>n>>r;
int ncr=fact(n)/(fact(r)*fact(n-r));
cout<<"nCr is:"<<ncr<<endl;
return 0;
}
