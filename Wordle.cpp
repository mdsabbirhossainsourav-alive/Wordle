#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        string s;
        cin >> s;
        string str;
        cin >> str;
        for(int i=0; i<5; i++) 
        {
            if(s[i] == str[i])
            {
                cout << "G";
            }
            else
            {
                cout << "B";
            }   
        }
        cout << endl;
    }
    return 0;
}