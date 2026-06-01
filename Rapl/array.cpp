#include <iostream>
using namespace std;
int main()
{
    int i,sum=0, num[3];
    for(i=0;i<=2;i++)
   {cin >> num[i];}

 cout << "Elements of the array are:" << endl;
 for(i=0;i<=2;i++)
 {
     cout << "Elements num" << i+1 <<" " << num[i] << endl;
 }

 for(i=0;i<=2;i++)
 {
     sum=sum+num[i];}

 cout <<"sum " << sum << "average"<< (float)sum/3 << endl;
int min=num[0],max=num[0];
for(i=0;i<=2;i++)
{
    if(num[i]<min)
    {min=num[i];}
    if(num[i]>max)
    {max=num[i];}
}
    cout <<"Maximum" << max << " Minimum" << min << endl;
    return 0;
}
