#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,flag=0;
    vector<int> arr={4,7,44,47,74,77,444,447,474,477,777,744,774,747};
    cin >> n;
    for(const &a : arr)
    {
        if(n%a==0)
        {
            flag=1;
            break;
        }
    }
    if(flag==0)
    {
        cout << "NO" << endl;
    }
    else
    {
        cout << "YES" << endl;
    }
    return 0;
}