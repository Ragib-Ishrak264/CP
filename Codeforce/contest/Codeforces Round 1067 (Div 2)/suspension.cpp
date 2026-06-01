#include<iostream>
#include<vector>
using namespace std;
struct caseinfo
{
    int n;
    int y;
    int r;
};
int main()
{
    int t,i;
    cin >> t;
    vector<caseinfo> s(t);
    for(i=0;i<t;i++)
    {
        cin >> s[i].n;
        cin >> s[i].y>>s[i].r;
    }
    for(i=0;i<t;i++)
    {
        if(s[i].n-s[i].r<(s[i].y)/2)
        cout << s[i].n << endl;
        else
        cout << s[i].r+(s[i].y)/2 << endl;
    }
    return 0;
}