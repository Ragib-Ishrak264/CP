#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    long long n;
    cin >> t;
    vector<long long> ans;
    for(int i=0; i<t; i++)
    {
        long long sum=0;
        long long pow=1;
        long long powsum=0;
        cin >> n;
        sum=(n+1)*n/2;
        while(pow<=n)
        {
            powsum+=pow;
            pow=pow*2;
        }
        ans.push_back(sum-(2*powsum));
    }
    for(auto a: ans)
    {
        cout << a << endl;
    }

    return 0;
}