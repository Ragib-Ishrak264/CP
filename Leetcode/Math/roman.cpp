#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char,int> roman;
        roman['I']=1;
        roman['V']=5;
        roman['X']=10;
        roman['L']=50;
        roman['C']=100;
        roman['D']=500;
        roman['M']=1000;
        reverse(s.begin(),s.end());
        int sum = roman[s[0]];
        for(int i = 0; s[i+1]!='\0'; i++ )
        {
            if(roman[s[i+1]] >= roman[s[i]])
            {
                sum += roman[s[i+1]];
            }
            else
            {
                sum -= roman[s[i+1]];
            }
            

        }
        return sum;

        
    }
};
int main()
{
    string ss;
    cin >>ss;
    Solution s;
    cout << s.romanToInt(ss) << endl;

    return 0;
}