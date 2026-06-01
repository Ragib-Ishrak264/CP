#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,n,k;
    string s;
    cin >> t;
    vector<string> ans(t);
    for(int i=0; i<t; i++)
    {
        cin >> n >> k;
        cin >> s;
        sort(s.begin(),s.end());
        char prev=s[0];
        vector<int> count;
        int freq = 1;
        for(int i=1; s[i]!='\0'; i++)
        {
            if(prev==s[i])
            {
                freq ++;
            }
            else 
            {
                count.push_back(freq);
                prev=s[i];
                freq=1;
            }

        }
        count.push_back(freq);
        int odd=0;
        for(auto a:count)
        {
            if(a%2!=0)
            odd++;
        }
        if(odd>k+1)
            ans[i]="NO";
        else
            ans[i]="YES";
    }
    for(auto a: ans)
    {
        cout << a << endl;
    }
    return 0;
}