#include <iostream>
using namespace std;
void permutation(char inp[],int i)
{
    //base
    if(inp[i]=='\0')
    {
        cout<<inp<<endl;
        return;
    }
    //rec
    for(int j=i;inp[j]!='\0';j++)
    {
        swap(inp[i],inp[j]);
        permutation(inp,i+1);
        swap(inp[i],inp[j]);
    }
}
int main()
{
    char inp[100];
    cin>>inp;
    permutation(inp,0);
}