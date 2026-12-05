#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int n;
string str;

int numJ;
int numH;

int main()
{
    cin >> n;
    cin >> str;

    for (int num : str | views::transform([](char ch) { return ch - '0'; }))
    {
        if (num % 2 == 0)
        {
            numJ++;
        }
        else
        {
            numH++;
        }
    }

    if (numJ == numH)
    {
        println("-1");
    }
    else if (numJ > numH)
    {
        println("0");
    }
    else
    {
        println("1");
    }
    
    return 0;
}
