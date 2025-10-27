#include<iostream>
using namespace std;
int Binary_search(int arr[],int n,int target)
{
    int low=0,high=n-1,mid;
    while(low<=high)
    {
        mid=low+(high+low)/2;
        if(arr[mid]==target) return mid;
        if(arr[mid]>target) high=mid-1;
        else low=mid+1;
    }
    return -1;
}

int main()
{
    int n=10;
    int arr[n]={1,2,3,4,5,6,7,8,9,10};
    int result=Binary_search(arr,10,67);
    if(result==-1) cout<<"Searching element is not found";
    else cout<<"Searching elsement is fount at " <<result<<"index";
    return 0;
}