#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main()
{
    int t,i;
    string a;
    cin >> t;
    for(i=0;i<t;i++)
    {
        cin >> a;
        transform(a.begin(), a.end(), a.begin(), ::tolower);
        if(a == "yes")
        cout << "YES" << endl;
        else 
        cout << "NO" << endl;
    }
    return 0;
}