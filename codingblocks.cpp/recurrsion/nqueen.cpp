#include<iostream>
using namespace std;
bool place(int sol[100][100],int n,int i,int j)
{
    for(int )
}
bool nqueen(int sol[100][100],int n,int i)
{
    //base
    if(i==n)
    {
        for(int l=0;l<n;l++)
        {
            for(int m=0;m<n;m++)
            {
                cout<<sol[l][m];
            }
            cout<<endl;
        }
        return false;
    }
    //rec
    for(int j=0;j<=n-1;j++)
    {
        if(place(sol,n,i,j))
        {
        sol[i][j]==1;
        bool ans=nqueen(sol,n,i);
        if(ans==true)
        return true;
        sol[i][j]=0;
        }
    }
}
int main()
{
    int sol[100][100];
    int n;
    cin>>n;
    nqueen(sol,n,0);
}