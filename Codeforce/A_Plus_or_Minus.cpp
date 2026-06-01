#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main()
{
    int t;
    int a,b,c;
    cin >> t;
    vector<string> sign(t);
    for(int i=0; i<t; i++)
    {
        cin >> a >> b >> c;
        if(a+b == c)
        sign[i] = '+';
        else if(a-b == c)
        sign[i] = '-';
    }
    
    for(int i=0; i<t; i++)
    {
        cout << sign[i] << endl;
    }

    return 0;
}