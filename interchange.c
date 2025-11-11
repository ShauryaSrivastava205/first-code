#include <stdio.h>
int main() {
int size;
printf("Enter the size of array:");
scanf("%d",&size);
int arr[size];
printf("Enter the elements of array:");
for(int i=0;i<size;i++)
{
    scanf("%d",&arr[i]);    
}
for(int j=0;j<size;j++)
{
    printf("%d \n",arr[j]);
}
int index1,index2,max=arr[0];
for(int k=0;k<size;k++)
{
    if (arr[k]>max)
    {
        max=arr[k];
        index1=k;
    }
}
printf("The maximum element in the array is:%d\n",max);
printf("The index of maximum element is:%d\n",index1);
int min=arr[0];
for(int l=0;l<size;l++)
{
    if(arr[l]<min)
    {
        min=arr[l]; 
        index2=l;
}
}
printf("The minimum element in the array is:%d\n",min);
printf("The index of minimum element is:%d\n",index2);
return 0;
}

