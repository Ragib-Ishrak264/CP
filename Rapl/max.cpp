#include <iostream>
#include <vector>
using namespace std;
int main()
    {
       int x,i;
       bool isprime;

       cin >> n;
       for(i=0;i<n;i++)
       {
           cin >> x;
           if(x==0)
           {
               cout << 1 << endl;
           }
           else
           {
           long long s=1;
           for(j=x;j>0;j--)
           {

               s *=j;

           }
            cout << s << endl;
           }
       }
        return 0;
    }
