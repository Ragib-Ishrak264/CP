#include <iostream>
using namespace std;
int main()
{
    long long num[3];
    int i;
    for (i=0;i<=2;i++)
    {
        cin >> num[i];
    }
    long long min=num[0],max=num[0];
    for(i=0;i<=2;i++)
    {
      if(num[i]>max)
        max = num[i];
      if(num[i]<min)
      min=num[i];
    }
   cout << min << " " << max << endl;

    return 0;
}

