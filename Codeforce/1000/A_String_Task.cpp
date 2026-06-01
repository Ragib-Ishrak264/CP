#include<bits/stdc++.h>
using namespace std;
int main()
{
    string a;
    string b;
    cin >> a;
    for(char &c : a)
    {
        c=tolower(c);
    }
    for(char &c : a)
    {
        if(c!='a' && c!='e' && c!='i' && c!='o' && c!= 'u' && c!='y')
        {
            b.push_back('.');
            b.push_back(c);

        }
    }
    cout << b << endl;
    return 0;
}