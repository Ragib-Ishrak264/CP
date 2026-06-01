#include<bits/stdc++.h>
using namespace std;
int cur = 1;
void recursion(int n)
{
    if(n==0) return;
    cout << cur << endl;
    cur++;
    recursion(n-1);
}
int main()
{
    int n;
    cin >> n;
    recursion(n);

    return 0;
}