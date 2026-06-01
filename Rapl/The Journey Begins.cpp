#include <iostream>
using namespace std;
int main ()
{
  int num[3]={1,2,3};
  cin >> num[0] >> num[1] >> num[2];
  int i;
  for(i=0;i<3;i++)
  {
      cout << num[i] << endl;
  }
    return 0;
}
