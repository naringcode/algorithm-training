#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int t;

string str1;
string str2;

int main()
{
    cin >> t;
    
    while (t--)
    {
        cin >> str1 >> str2;
        
        if (str1 == str2)
        {
            println("OK");
        }
        else
        {
            println("ERROR");
        }
    }

    return 0;
}
