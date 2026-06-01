#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,n;
    string s;
    cin >> t;
    vector<int> ans;
    for(int i =0; i<t; i++)
    {
        cin >> n;
        cin >> s;
        int count = 1;
        for(auto a: s)
        {
            if (a == 'L')
            break;
            count++;
        }
        ans.push_back(count);
    }
    for(auto b : ans)
    {
        cout << b << endl;
    }


    return 0;
}