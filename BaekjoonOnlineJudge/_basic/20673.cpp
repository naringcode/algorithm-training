#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int p;
int q;

int main()
{
    cin >> p >> q;

    if (p <= 50 && q <= 10)
    {
        println("White");
    }
    else if (q > 30)
    {
        println("Red");
    }
    else
    {
        println("Yellow");
    }

    return 0;
}
