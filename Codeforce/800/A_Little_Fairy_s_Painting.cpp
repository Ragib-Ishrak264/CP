#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int t,n;
    cin >> t;
    long long x=10e18;
    vector<int> st(t);
    for(int i=0; i<t; i++)
    {
        cin >> n;
        vector<int> a(n);
        for(int j=0; j<n; j++)
        {
            
            cin >> a[j];
        }
        int c=(x-n)%n;
        st[i]=a[c];
    }
    for(int i=0; i<t; i++)
    {
        cout << st[i] << endl;
    }


    return 0;
}