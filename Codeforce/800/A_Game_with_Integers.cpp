#include<iostream>
#include<vector>
using namespace std;
int main()
{
     int t,n;
     cin >> t;
     vector<string> arr(t);
     for(int i=0; i<t; i++)
     {
        cin >> n;
        if((n+1)%3 == 0)
        arr[i]="First";
        else if((n-1)%3 == 0)
        arr[i]="First";
        else 
        arr[i]="Second";

     }
     for(int i=0; i<t; i++)
     {
        cout << arr[i] << endl;
     }

    return 0;
}