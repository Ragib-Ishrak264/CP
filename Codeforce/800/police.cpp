#include<iostream>
using namespace std;
int main()
{
    int n,i,p=0,c=0,v=0,u=0;
    cin >> n;
    for(i=0;i<n;i++)
    {
        c=0;
        cin >> v;
        if(v>0)
            p+=v;
        else
        {
            if(p>0)
                p--;
            else
                u++;
        }
         
    }
    cout << u;
    return 0;
}