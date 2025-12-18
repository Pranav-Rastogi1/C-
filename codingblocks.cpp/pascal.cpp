#include<iostream>
using namespace std;
int fact(int n)
{
    int i=1;
    int f=1;
    while(i<=n)
    {
        f=i*f;
        i++;
    }
    return f;
}
int main() {
    int n;
    cin>>n;
    int r;
    for(r=1;r<=n;r++)
    {
        for(int sp=1;sp<=n-r;sp++)
        {
            cout<<" ";
        }
        for(int j=1;j<=r;j++)
        {
            if(j==1||j==r)
            cout<<1<<" ";
            else
          { 
            int p= fact(r-1)/(fact(j-1)*fact(r-j));
            cout<<p<<" ";  
          }
        }
        cout<<endl;
    }
	return 0;
}