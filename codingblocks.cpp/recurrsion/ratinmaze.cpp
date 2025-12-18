#include<iostream>
using namespace std;
int c=0;
bool ratinmaze(char maze[4][5],int sol[4][4],int i,int j,int r,int c)
{
    //base
    if(i==r-1&&j==c-1)
    {
        sol[i][j]=1;
        //print matrix
        for(int l=0;l<r;l++)
        {
            for(int m=0;m<c;m++)
            {
                cout<<sol[l][m];
            }
            cout<<endl;
        }
        cout<<endl;
        c++;
        sol[i][j]=0;
        return false;;
    }
    //rec
    sol[i][j]=1;
    //forward
    if(j<=c-2&&maze[i][j+1]!='x')//j col ka bahar na pauch jaya is liya c-2 kiya hai
    {
       bool a= ratinmaze(maze,sol,i,j+1,r,c);
       if(a==true)
       return true;
    }
    //backward
    if(i<=r-2&& maze[i+1][j]!='x')
    {
        bool a=ratinmaze(maze,sol,i+1,j,r,c);
        if(a==true)
        {
            return true;
        }
    }
    sol[i][j]=0;
    return false;
}
int main()
{
    char maze[4][5]={ "uxxx","uuxu","xuuu","uuuu"};
    int sol[4][4]={0};
    ratinmaze(maze,sol,0,0,4,4);
    cout<<" total path ="<<c;
}