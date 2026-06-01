#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int i,j,t;
    cin >> t;
    vector<vector<int>> a(t,vector<int>(3));
    for(i=0;i<t;i++)
    {
        for(j=0;j<3;j++)
        {
            cin >> a[i][j];
        }
        
    }
    for(i=0;i<t;i++)
    {
        bool b=false;
        if(a[i][0]+a[i][1] == a[i][2])
            b = true;
        if(a[i][0]+a[i][2] == a[i][1])
            b = true;
        if(a[i][2]+a[i][1] == a[i][0])
            b = true;
        if(b)
        cout << "YES" << endl;
        else 
        cout << "NO" << endl;  
    }
    return 0;
}