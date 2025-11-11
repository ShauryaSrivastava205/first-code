#include <iostream>
#include<vector>
using namespace std;
int search(vector<int> &arr,int target)
{
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]==target)
        {
            return i;
        }
        else if(arr[i]>target)
        {
            return i;
        }
    }
    return arr.size();
}
int main()
{
    int n;
    cout<<"Enter the size of the vector:";
    cin>>n;
    vector <int> vec(n,0);
    cout<<"Enter the elements of the vector:";
    for(int i=0;i<n;i++)
    {
        cin>>vec[i];
    }
    int target;
    cout<<"Enter the target element to search:";
    cin>>target;
    int result=search(vec,target);
    cout<<result<<endl;
    return 0;
    

    
}