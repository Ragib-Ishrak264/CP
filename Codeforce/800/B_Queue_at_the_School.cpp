#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,t;
    string a;
    cin >> n >> t;
    cin >> a;
    for(int j=0; j<t; j++)
    {
    for(int i=0; a[i]!='\0'; i++)
    {
        if(a[i]=='B' && a[i+1]== 'G')
        {
            a[i]='G';
            a[i+1]='B';
            i++;
        }

    }
    }
    cout << a << endl;



    return 0;
}