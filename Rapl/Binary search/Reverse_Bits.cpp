#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int main()
{
    int t;
    cin >> t;
    vector<long long> num(t);
    vector<long long> newnum(t);
    for(int i=0; i<t; i++)
    {
        cin >> num[i];
        vector<int> bi(32);
        int j=0;
        for(int q=0; q<32; q++)
        {
            bi.push_back(num[i]%2);
            num[i]=num[i]/2;
            if(num[i]==0)
            {
                
            }
                     
        }
        newnum[i] = 0;
        int p=0;
        for(int k=j; k>=0; k--)
        {
            newnum[i]+=bi[k]*pow(2,p);
            p++;
        }
    }
    for(int i=0; i<t; i++)
    {
        cout << newnum[i] << endl;
    }
    return 0;
}