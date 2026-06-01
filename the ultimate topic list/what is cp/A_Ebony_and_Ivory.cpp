#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,flag=0;
    cin >> a >> b >> c;
    for(int i=0; a*i<=c; i++)
    {
        if((c-a*i)%b == 0)
        {
            flag = 1;
        }
    }
    if(flag)
    cout << "Yes" << endl;
    else 
    cout << "No" << endl;
    return 0;
}