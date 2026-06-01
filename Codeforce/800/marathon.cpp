#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int a,b,c,d;
    int t,i,count;
    cin >> t;
    vector<int> output(t);
    for(i=0;i<t;i++)
    {
        count = 0;
        cin >> a >> b >> c >> d;
        if(b>a)count++;
        if(c>a)count++;
        if(d>a)count++;
        output[i]=count;
    }
    for(i=0;i<t;i++)
    {
        cout << output[i] << endl;
    }
    return 0;
}