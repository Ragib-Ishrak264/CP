#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int flag=1;
    for(int i= 1; i<s.length(); i++ )
    {
        if(s[i] >= 'a' && s[i] <= 'z')
        {
            flag=0;
            break;
        }
    }
    if(flag && s[0] >= 'a' && s[0] <= 'z')
    {
    transform(s.begin(),s.end(),s.begin(),[](unsigned char c){return c=tolower(c);});
    s[0] = s[0]-32;
    }
    else if(flag && s[0] >= 'A' && s[0] <= 'Z')
    {
    transform(s.begin(),s.end(),s.begin(),[](unsigned char c){return c=tolower(c);});
    }
    cout << s << endl;
    return 0;
}