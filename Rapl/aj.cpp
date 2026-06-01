#include <iostream>
using namespace std;
int main()
{
   int n,x[100];
   cin >>n;
   while(n--)
   {
       int i=0;
       cin >> x[i];
       i++;
       int p=sizeof(x)/sizeof(0);
      while(p--)
      {

          cout <<x[p];
          p--;
      }
      cout << endl;



   }






    return 0;
}
