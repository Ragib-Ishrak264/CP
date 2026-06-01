#include<iostream>
using namespace std;
int main()
{

    int n,k,l,c,d,p,nl,np;
    int c1,c2,c3,min;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;
    c1 = (k*l)/nl;
    c2 = d*c;
    c3 = p/np;
    min = c1;
    min=(min>c2)?c2:min;
    min=(min>c3)?c3:min;
    cout << min/n << endl;
    return 0;
}