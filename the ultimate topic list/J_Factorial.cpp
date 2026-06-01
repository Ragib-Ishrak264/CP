#include<bits/stdc++.h>
using namespace std;
int recursion(long long n)
{
    if(n==1)return 1;
    else if(n==0) return 1;
    else
    return(unsigned long) n*recursion(n-1);

}
int main()
{
    unsigned long n;
    cin >> n;
    cout << recursion(n) << endl;
    return 0;
}