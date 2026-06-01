#include <iostream>
using namespace std;
int main()
{
  long long x,i,y;
    cin >> x;
    if(x==0 || x==1)
        cout << "No" << endl;
    else if (x == 2)
        cout << "Yes" << endl;
    else
    {
        for (i=2;i<x;i++)
        {
            if(x%i==0)
               {
               y=0;
               break;
               }
            else
                y=1;
        }

  if(y==0)
    cout << "No" << endl;
  else if (y==1)
    cout << "Yes" << endl;




    }


 return 0;
}
