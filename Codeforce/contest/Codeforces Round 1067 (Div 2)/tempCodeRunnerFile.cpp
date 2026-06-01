#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int t,n,v,max,sum;
    cin >> t;
    vector<int>maxs(t);
    for(int k=0; k<t; k++)
    {
    cin >> n;
    v=1,max=1,sum=0;
    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {
            sum=v;
            if(v-1>n*i-4)sum+=v-1;
            if(v+1<=n*i)sum+=v+1;
            if(v-4>0)sum+=v-4;
            if(v+4<=n*n)sum+=v+4;
            max=(max>sum)?max:sum;
            v++;
        }   
    }
    maxs[k]=max;
    }
    for(int i=0; i<t; i++)
    {
        cout << maxs[i] << endl;
    }
    return 0;
}