#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int h;
int w;

double res;

int main()
{
    cin >> h >> w;

    if (h > w)
    {
        h = w;
    }

    res = (h / 2.0) * 100.0;

    cout << res;
    
    return 0;
}
