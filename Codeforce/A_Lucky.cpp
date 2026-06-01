#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main()
{
    string tkt;
    int t;
    cin >> t;
    vector<string> store(t);
    for(int i=0; i<t; i++)
    {
        cin >> tkt;
        if((tkt[0]-'0')+(tkt[1]-'0')+(tkt[2]-'0') == (tkt[3]-'0')+(tkt[4]-'0')+(tkt[5]-'0'))
        store[i] = "YES";
        else 
        store[i] = "NO";
    }
    for(int i=0; i<t; i++)
    {
        cout << store[i] << endl;
    }

    return 0;
}