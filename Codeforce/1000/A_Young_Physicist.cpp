#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,sum1=0,sum2=0,sum3=0;
    cin >> n;
    for(int i=0; i<n; i++)
    {
        int a[3];
        for(int j=0; j<3; j++)
        {
            cin >> a[j];
        }
        sum1+=a[0];
        sum2+=a[1];
        sum3+=a[2];
    }
    if(sum1==0 && sum2==0 && sum3==0)
    {
        cout << "YES" << endl;
    }
    else 
        cout << "NO" << endl;
    return 0;
}