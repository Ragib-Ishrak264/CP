#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int t,n;
    cin >> t;
    vector<int> sum(t);
    for(int i=0; i<t; i++)
    {
        cin >> n;
        sum[i]=(n%10)+(n/10);
    }
    for(int i=0; i<t; i++)
    {
        cout << sum[i] << endl;
    }



    return 0;
}