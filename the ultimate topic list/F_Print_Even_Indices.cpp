#include<bits/stdc++.h>
using namespace std;
void recursion(int n, vector<int> &arr)
{
        if(n==0)
    {
        cout << arr[n];
        return;
    }
    if(n%2==0)
    {
        cout << arr[n] << " ";
        recursion(n-1, arr);
    }
    if(n%2!=0) recursion(n-1, arr);



}
int main()
{
    int n,contain;
    cin >> n;
    vector<int> arr;
    for(int i=0; i<n; i++)
    {
        cin >> contain;
        arr.push_back(contain);
    }
    recursion(n-1, arr);

    return 0;
}