#include<bits/stdc++.h>
using namespace std;
void weird(int x)
{
    if(x==1)
    {
        cout << x;
        return;
    }
    if(x%2 == 0)
    {
        cout << x << " ";
        weird(x/2);
    }
    if(x%2 != 0)
    {
        cout << x << " ";
        weird(3*x+1);
    }
}
int main()
{
    int n;
    cin >> n;
    weird(n);
    return 0;
}
