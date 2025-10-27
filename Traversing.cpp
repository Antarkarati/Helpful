#include<iostream>
#include<cmath>
using namespace std;

void print(int arr[],int n)
{
    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";
}

int find_max(int arr[],int n)
{
    int mx=INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>mx) mx=arr[i];
    }
    return mx;
}
int find_min(int arr[],int n)
{
    int mn=INT_MAX;
    for(int i=0;i<n;i++)
    {
        if(arr[i]<mn) mn=arr[i];
    }
    return mn;
}

int find_total(int arr[],int n)
{
    int sum=0;
    for(int i=0;i<n;i++) sum+=arr[i];
    return sum;
}

int find_average(int arr[],int n)
{
    return (double)find_total(arr,n)/(double)n;
}

void find_sin(int arr[],int n)
{
   double pi=acos(-1);
   for(int i=0;i<n;i++)
   {
       double angle=(pi*arr[i])/180.00;
       cout<<"sin value of "<<arr[i]<<" is ";
       cout<<sin(angle)<<" ";
       cout<<"\n";
   }
}
void find_cos(int arr[],int n)
{
   double pi=acos(-1);
   for(int i=0;i<n;i++)
   {
       cout<<"cos value of "<<arr[i]<<" is ";
       double angle=(pi*arr[i])/180.00;
       cout<<cos(angle)<<" ";
       cout<<"\n";
   }
}

int main()
{
    int arr[100];
    int n;
    cout<<"Enter the number of elements:"<<"\n";
    cin>>n;
    cout<<"Enter all elements:";
    for(int i=0;i<n;i++) cin>>arr[i];

    cout<<"The elements are:";

    print(arr,n);

    cout<<"\n";
    
    cout<<"The maximum vlaue is:"<<find_max(arr,n)<<"\n";
    cout<<"The minimum vlaue is:"<<find_min(arr,n)<<"\n";
    cout<<"The total vlaue is:"<<find_total(arr,n)<<"\n";
    cout<<"The average vlaue is:"<<find_average(arr,n)<<"\n";
    cout<<"The corrosponding sin vlaue are:";
    find_sin(arr,n);
    cout<<"\nThe corrosponding sin vlaue are:";
    find_cos(arr,n);

    return 0;
}