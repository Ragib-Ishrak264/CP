#include<bits/stdc++.h>
using namespace std;
int main()
{
    string a;
    int c1=0,c0=0;
    cin >> a;
    char prev=a[0];
    int cnt=1;
    vector<pair<char,int>> groups;
    for(int i=1; a[i]!='\0'; i++)
    {
        if(a[i]==prev)
            cnt++;
        else
        {
            groups.push_back({prev,cnt});
            cnt=1;
            prev=a[i];
        }
    }
    groups.push_back({prev,cnt});
    int flag=0;
    for(int i=0; i<groups.size(); i++)
    {
        //cout << groups[i].first << " " << groups[i].second << endl;
        if(groups[i].second>=7)
            flag=1;
    }
    if(flag == 1)
    cout << "YES" << endl;
    else
        cout << "NO" << endl;
    return 0;
}