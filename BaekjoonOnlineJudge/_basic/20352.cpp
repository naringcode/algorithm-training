#include <bits/stdc++.h>
#include <numbers>

using namespace std;

using ll = long long;

double a;

double res;

int main()
{
    cin >> a;

    res = sqrt(a / std::numbers::pi) * 2.0 * std::numbers::pi;
    println("{:.10f}", res);

    return 0;
}
