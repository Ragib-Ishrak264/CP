#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int t;
    int n,a,plus=0,minus=0;

    cin >> t;
    vector<int> starr(t);
    for(int i=0; i<t; i++)
    {
        cin >> n >> a;
        vector<int> marble(n);
        for(int j=0; j<n; j++)
        {
            cin >> marble[j];
        }
        for(int j=0; j<n; j++)
        {
            
            if(a == marble[j])
            {
                if (j > n - j - 1)
                {
                starr[i]=a-1;
                }
                else
                {
                starr[i]=a+1;   
                }
                break;
           }
        
            else if (j < n-1 && a > marble[j] && a < marble[j+1])

            {
            if (j > n - j - 1)
                {
                starr[i]=a-1;
                }
                else
                {
                starr[i]=a+1;   
                }
                break;
            }
        }
        
    }
    
    

    for(int i=0; i<t; i++)
    {
        cout << starr[i] << endl;
    }


    return 0;
}