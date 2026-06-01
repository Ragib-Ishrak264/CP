#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n,i,max,min;
    int c,a=0;
    cin >> n;
    for(i=0; i<n; i++)
    {
        cin >> c;
        if(i==0)
        {
            max = c;
            min = c;
        }
        else
        {
            if(c>max)
            {
                a++;
                max=c;
            }
            else if(c<min)
            {
                a++;
                min=c;
            }
        }
    }
    
cout << a << endl;
    return 0;
}