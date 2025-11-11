#include<iostream>
#include <vector>
using namespace std;
void revvector(vector<int>& vec)
{
    int start=0;
    int end=vec.size()-1;
    while(start<end)
    {
        swap(vec[start],vec[end]);
        start++;
        end--;
    }
}
int find(vector<int>& vec,int target)
{
 for(int i=0;i<vec.size();i++)
 {
    if(vec[i]==target)
        return i;
 }
 return -1;
}
int main()
{
    int n;
    cout<<"Enter the size of the vector:";
    cin>>n;
    vector<int> vec(n);
    cout<<"Enter the elements of the vector:";
    for (int &val : vec) cin >> val; // note reference
    revvector(vec);
    for (const int &val : vec) cout << val << " "; // note const reference
    cout << endl;
    int target;
    cout<<"Enter the target element to be found:";
    cin>>target;
    int index=find(vec,target);
    if(index!=-1)
    {
        cout<<"Element found at index:"<<index<<endl;
    }
    else
    {
        cout<<"Element not found"<<endl;
    }
    return 0;
}