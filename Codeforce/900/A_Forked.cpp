#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t,a,b,xk,yk,xq,yq;
    cin >> t;
    vector<long long> ans(t);
    for(long long i=0; i<t; i++)
    {
        cin >> a >> b;
        cin >> xk >> yk;
        cin >> xq >> yq;
        set<pair<long long,long long>> move={{a,b},{a,-b},{-a,b},{-a,-b},
                                                {b,a},{b,-a},{-b,a},{-b,-a}};
        ans[i]=0;
        for(auto m: move)
        {
        
            for(auto m1: move)
            {
                if(xk+m.first+m1.first == xq && yk+m.second+m1.second== yq)
                ans[i]++;
            }
            
        }
    }
    for(auto a:ans)
    {
        cout << a << endl;
    }
    return 0;
}