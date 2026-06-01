#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    string s;
    cin >> n;
    cin >> s;
    transform(s.begin(),s.end(),s.begin(),:: toupper);
    int arr[26];
    if(n<26)
    cout << "NO";
    else
    {
        for(auto ch: s)
        {
            arr[ch-65]=1;
        }
        int sum = accumulate(arr,arr+26,0);
        if(sum==26)
        cout << "YES" << endl;
        else
        cout << "NO" << endl;

    }

    return 0;
}