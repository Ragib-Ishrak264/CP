#include<bits/stdc++.h>
using namespace std;
int main()
{
    string n;
    long long sum=0,count=0;
    cin >> n;
    if(n.size() == 1)
{
    cout << 0 << endl;
    return 0;
}

    for(auto ch: n)
    {
        sum+=ch-'0';
    }
    count++;
    
    while(sum>9)
    {
        long long temp=0;
        while(sum!=0)
        {
            temp+=sum%10;
            sum=sum/10;
        }
        //cout << sum << endl;
        count++;
        sum=temp;
    }
    cout << count << endl;
    return 0;
}