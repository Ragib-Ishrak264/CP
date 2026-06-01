#include<iostream>
using namespace std;
int main()
{
    int a,b,c,max,min;
    cin >> a >> b >> c;
    max=a,min=a;
    max=(max<b)?b:max;
    max=(max<c)?c:max;
    min=(min>b)?b:min;
    min=(min>c)?c:min;
    cout << max-min << endl;
    return 0;
}