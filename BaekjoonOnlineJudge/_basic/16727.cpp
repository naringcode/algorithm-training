#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int p1;
int s1;
int s2;
int p2;

int p;
int s;

int main()
{
    cin >> p1 >> s1 >> s2 >> p2;

    p = p1 + p2;
    s = s1 + s2;

    if (p == s)
    {
        if (p2 == s1)
        {
            println("Penalty");
        }
        else if (p2 < s1)
        {
            println("Esteghlal");   
        }
        else // (p2 > s1)
        {
            println("Persepolis");
        }
    }
    else if (p < s)
    {
        println("Esteghlal");
    }
    else // (p > s)
    {
        println("Persepolis");
    }

    return 0;
}
