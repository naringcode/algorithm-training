#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int n;

int main()
{
    cin >> n;

    if (n <= 100'000 && n % 2024 == 0)
    {
        println("Yes");
    }
    else
    {
        println("No");
    }
    
    return 0;
}
