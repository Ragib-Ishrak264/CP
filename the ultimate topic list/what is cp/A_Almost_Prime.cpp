#include<bits/stdc++.h>
using namespace std;
bool prime(int x)
{
    for(int i=2; i<x; i++)
    {
        if(x%i == 0)
        return false;
    }
    return true;

}
int main()
{
    int n,count=0,ans=0;
    cin >> n;
    vector<int> ap;
    for(int i=2; i<=n; i++)
    {
        if(prime(i))
        {
            ap.push_back(i);

        }
        
    }
    for(int j=6; j<=n; j++)
    {
        count=0;
        for(int k=0; k<ap.size(); k++)
        {
            if(j%ap[k]==0)
            count++;
        }
        if(count == 2)
        {
            ans++;

        }

    }
    cout << ans << endl;

return 0;
}