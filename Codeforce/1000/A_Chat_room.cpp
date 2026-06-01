#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s,a;
    cin >> s;
    string prev = "hello";
    const char *ptr1=prev.c_str();
    const char *ptr2=s.c_str();
    int j=0;
    for(int i=0; s[i]!='\0'; i++)
    {
        if(*ptr1 == *ptr2)
        {
            a.push_back(*ptr2);
            ptr1++;
            ptr2++;
        }
        else
            ptr2++;
    }
    if(prev == a)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
    return 0;
}