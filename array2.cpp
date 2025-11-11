#include<iostream>
#include<vector>
using namespace std;
int maxsubarray(int arr[],int size){
    int max_val=INT_MIN;
    for(int st=0;st<size;st++)
    {
        int crrsum=0;
        for(int end=st;end<size;end++)
        {
            crrsum=crrsum+arr[end];
            max_val=max(max_val,crrsum);
        }

    }
    return max_val;
}
int main(){
    int size;
    cout<<"Enter the size of the vector:";
    cin>>size;
    int arr[size];
    cout<<"Enter the elements of the vector:";
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    cout<<"THe maximum sum of the subarray is:"<<maxsubarray(arr,size)<<endl;
    return 0;

}