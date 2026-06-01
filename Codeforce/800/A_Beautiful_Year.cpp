#include<bits/stdc++.h>
using namespace std;
bool unique(int x)
{
    bool digit[10]={false};
    while(x>0)
    {
        int d=x%10;
        if(digit[d])
        {
            return false;
        }
        else
        {
            digit[d]=true;
            x=x/10;
        }
    }
    return true;
}
int main()
{
    int y;
    cin >> y;
    y++;
    for(;;)
    {
        if(unique(y))
        break;
        else
        y++;
    }
    cout << y;
    return 0;
}