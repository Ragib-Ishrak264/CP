#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin >> x;
    string ax="0000";
    for(int i=3; i>=0; i--)
    {
        ax[i]=x%10+'0';
        x=x/10;
    }
    //reverse(ax.begin(), ax.end());
    cout << ax << endl;
    return 0;
}