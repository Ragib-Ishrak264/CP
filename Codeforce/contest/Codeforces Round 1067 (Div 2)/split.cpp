#include<iostream>
#include<vector>
using namespace std;
struct split 
{
    int n;
    vector<int> a;
    vector<int> p;
    vector<int> q;
};
int main()
{
    int t,i,j;
    cin >> t;
    vector<split> s(t);
    for(i=0;i<t;i++)
    {
        cin >> s[i].n;
        s[i].a.resize(s[i].n);
        for(j=0;j<s[i].n;j++)
        {
            cin >> s[i].a[j];
        }

    }

    for(i=0;i<t;i++)
    {
        
    }


    return 0;
}