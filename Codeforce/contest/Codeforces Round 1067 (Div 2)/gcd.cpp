#include<iostream>
#include<vector>
using namespace std;
int gcd(int a, int b)
{
    int max,min;

    if(a>b)
    {
        max=a;
        min=b;
    }
    else 
    {
        max=b;
        min=a;
    }
    int min1=min;
    int max1=max;
    for(;;)
    {
        if(max%min != 0)
        {
            max = min;
            min = max%min;
        }
        else
        return min;
    }
}
int main()
{
    int t,n,i,j;
    vector<int> a(n);
    for(i=0;i<t;i++)
    {
        cin >> a[i];
    }

    for(i=0;i<t;i++)
    {
        vector<int> s(a[i]);
        s[0]=1;
        if(gcd(s[]))

    }




    return 0;
}