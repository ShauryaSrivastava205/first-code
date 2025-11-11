#include<iostream>
#include<vector>
using namespace std;
double twosum(double a,double b)
{
    return a+b;
}
int main()
{
    double num1,num2;
    cout<<"Enter two numbers to find their sum: ";
    cin>>num1>>num2;
    double result=twosum(num1,num2);
    cout<<"The sum of "<<num1<<" and "<<num2<<" is: "<<result<<endl;
    return 0;
}