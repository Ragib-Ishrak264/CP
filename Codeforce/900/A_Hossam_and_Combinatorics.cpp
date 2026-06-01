#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,n;
    cin >> t;
    vector<long long> ans(t);
    
    for(int k=0; k<t; k++)
    {
        cin >> n;
        vector<long long> a(n);
         for(int i=0; i<n; i++)
        {
            cin >> a[i];
        }
        sort(a.begin(),a.end());
        int cmax=0,cmin=0;
        if(a[0]==a[n-1])
        ans[k]=(long long)n*(n-1);
        else
        {
        for(const int &c:a)
        {
            if(c==a[0])
            cmin++;
            if(c==a[n-1])
            cmax++;
        }
        ans[k]=(long long)cmax*cmin*2;
        }
       
    }
    for(int i=0; i<t; i++)
    {
        cout << ans[i] << endl;
    }
    

    return 0;
}