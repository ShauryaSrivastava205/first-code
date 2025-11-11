#include<iostream>
using namespace std;
void revarr(int arr[],int size)
{
    int start=0;
    int end=size-1;
    while(start<end)
    {
     swap(arr[start],arr[end]);
        start++;
        end--;

    }
}
int sum(int arr[],int size)
{
    int s=0;
    for(int i=0;i<size;i++)
    {
        s=s+arr[i];
    }
    return s;
}
int product(int arr[],int size)
{
    int p=1;
    for(int i=0;i<size;i++)
    {
        p=p*arr[i];
    }
    return p;
}
void unique(int arr[],int size)
{   
    
    for(int i=0;i<size;i++)
    {
       bool isUnique=true;
       for(int j=0;j<size;j++)
       {
        if(i!=j && arr[i]==arr[j])
        {
            isUnique=false;
            break;
        }
       }
       if(isUnique)
       {
        cout<<arr[i]<<endl;
       }
        
    }

}
int main()
{

    int size,i;
    cout<<"Enter the size of the array:";
    cin>>size;
    int arr[size];
    cout<<"Enter array elements according to the array size:";
    for( i=0;i<size;i++)
 {
    cin>>arr[i];
   }
   revarr(arr,size);
    for( i=0;i<size;i++)
    cout<<arr[i]<<endl;
    cout<<"Sum of array elements is:"<<sum(arr,size)<<endl;
    cout<<"Product of array elements is:"<<product(arr,size)<<endl;
    cout<<"Unique elements in the array are:"<<endl;
    unique(arr,size);
    return 0;

}