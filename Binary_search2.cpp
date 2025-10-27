#include<iostream>
using namespace std;
int Binary_search(string arr[],int n,string target)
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
    int n=5;
    string arr[n]={"aaa","bbb","ccc","ddd","eee"};
    int result=Binary_search(arr,5,"aa");
    if(result==-1) cout<<"Searching element is not found";
    else cout<<"Searching elsement is fount at " <<result<<"index";
    return 0;
}