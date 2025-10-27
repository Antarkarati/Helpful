#include<iostream>
using namespace std;

void print(int arr[],int n)
{
    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";
}
void print_str(string arr[],int n)
{
    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";
}

void insert(int arr[],int n,int value)
{
    int r=0;
    for(int i=n-1;i>=0;i--)
    {
        if(value>arr[i])
        {
            arr[i+1]=value;
            r=1;
        }
        else
        {
            arr[i+1] =arr[i];
        }
        
        if(r) break;
    }
    if(r==0) arr[0] =value;
}


void string_insert(string arr[],int n,string value)
{
    int r=0;
    for(int i=n-1;i>=0;i--)
    {
        if(value>arr[i])
        {
            arr[i+1]=value;
            r=1;
        }
        else
        {
            arr[i+1] =arr[i];
        }
        
        if(r) break;
    }
    if(r==0) arr[0] =value;
}

void insert_pos(int arr[],int n,int pos,int value)
{
    for(int i=n;i>=0;i++)
    {
        if(i==pos-1)
        {
            arr[i+1]=arr[i];
            arr[i]=value;
            break;
        }
    }
}
int main()
{
    int n;
    int arr[n+2];
    cout<<"Enter the number of elements:"<<"\n";
    cin>>n;
    cout<<"Enter all elements in sorted from:";
    for(int i=0;i<n;i++) cin>>arr[i];

    cout<<"The elements are:";

    print(arr,n);
    
    cout<<"\nEnter inserting value:";
    int value;cin>>value;
    insert(arr,n,value);
    cout<<"\n after inserting:";
    print(arr,n+1);
    cout<<"\n";

    //this part for string array;

    //for input
    cout<<"Enter the elements number of string array:";
    int m;cin>>m;
    string str_arr[m+2];
    cout<<"Enter the elements of string array in sorted from:";
    for(int i=0;i<m;i++) cin>>str_arr[i];
    cout<<"Enter inserting value:";
    string item;cin>>item;

    //for output & operation
    cout<<"Before inserting:";
    print_str(str_arr,m);
    cout<<"\n";
    cout<<"After inserting:";
    
    string_insert(str_arr,m,item);
    print_str(str_arr,m+1);

    //for input
    cout<<"Which element do you insert:";
    int value2;cin>>value2;
    cout<<"Which index do you prefer:";
    int index;cin>>index;

    insert_pos(arr,n,index,value2);
    print(arr,n+1);

    return 0;
}