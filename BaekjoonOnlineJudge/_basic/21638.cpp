#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int t1;
int v1;

int t2;
int v2;

int main()
{
    cin >> t1 >> v1 >> t2 >> v2;

    if (t2 < 0 && v2 >= 10)
    {
        println("A storm warning for tomorrow! Be careful and stay home if possible!");
    }
    else if (t1 > t2)
    {
        println("MCHS warns! Low temperature is expected tomorrow.");
    }
    else if (v1 < v2)
    {
        println("MCHS warns! Strong wind is expected tomorrow.");
    }
    else
    {
        println("No message");
    }

    return 0;
}
