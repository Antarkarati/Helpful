#include<iostream>
using namespace std;
int main()
{
    int arr[4][5]={{1,2},{4,7,8,9,10},{11,12,13},{8}};
    int linear_arr[20];
    int ptr_arr[5]={0};
    
    int c=0;
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<5;j++)
        {
            if(arr[i][j]!=0)
            {
                linear_arr[c]=arr[i][j];
                c++;
            }
        }
        ptr_arr[i+1]=c;
        
    }
    for(int i=ptr_arr[2];i<ptr_arr[3];i++) cout<<linear_arr[i]<<endl;
    // for(int i=0;i<5;i++) cout<<ptr_arr[i]<<endl;
}