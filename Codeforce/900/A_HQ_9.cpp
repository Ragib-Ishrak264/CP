#include<bits/stdc++.h>
using namespace std;
int main()
{
    string p;
    int flag=0;
    cin >> p;
    for(char &a : p)
    {
        if(a=='H' || a=='Q' || a=='9')
        flag=1;
    }
    if(flag == 1)
    cout << "YES" << endl;
    else
    cout << "NO" << endl;
    return 0;
}