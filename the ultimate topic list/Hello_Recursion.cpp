#include<bits/stdc++.h>
using namespace std;
int sum=0;
int rcrsnsum(int n, vector<int> &arr)
{
    
    if(n==0)
    {
        sum+=arr[n];
        return sum;

    }
    else
    {
        sum+=arr[n];
        rcrsnsum(n-1,arr);

    }
}
int main()
{
    int t;
    int n,cntr;
    cin >> t;
    vector<int> ans;
    for(int i=0; i<t; i++)
    {
        cin >> n;
        vector<int> arr;
        for(int j=0; j<n; j++)
        {
            cin >> cntr;
            arr.push_back(cntr);
        }
        ans.push_back(rcrsnsum(n-1,arr));

    }
    for(auto a: ans)
    {
        cout << a << endl;
    }

    return 0;
}