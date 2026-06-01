#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,sum=0,cnt=0,sum2=0;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
        sum+=a[i];
    }
    sort(a.begin(),a.end());
    reverse(a.begin(),a.end());
    int *ptr;
    for(int i=0; i<n; i++)
    {
        sum2+=a[i];
        cnt++;
        if(sum2>sum-sum2)
        break;
    }
    cout << cnt << endl;
    return 0;
}