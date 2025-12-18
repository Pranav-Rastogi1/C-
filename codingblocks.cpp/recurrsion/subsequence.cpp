#include<iostream>
using namespace std;
void subsequence(char inp[],int i,char oup[],int j)
{
    //base
    if(inp[i]=='\0')
    {
        oup[j]='\0';
        cout<<oup<<endl;
        return;
    }
    //rec
    oup[j]=inp[i];
    //with a
    subsequence(inp,i+1,oup,j+1);
    //without a
    subsequence(inp,i+1,oup,j);
}
int main()
{
    char inp[100];
    char oup[100];
    cin>>inp;
    subsequence(inp,0,oup,0);
}