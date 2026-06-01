#include<iostream>
using namespace std;
int main()
{
    int n,k,i,t=0;
    cin >> n >> k;
    for(i=1;i<=n;i++)
    {
        t+=5*i;
        if(t+k > 240)
        break;
        
    }
    cout << i -1 << endl;

    return 0;
}