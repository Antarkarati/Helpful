#include<iostream>
using namespace std;
int main()
{
    int X[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int Y[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        cout<<X[i][j]+Y[i][j]<<" ";
        cout<<'\n';
    }
}