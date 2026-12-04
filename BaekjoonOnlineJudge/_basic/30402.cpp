#include <bits/stdc++.h>

using namespace std;

using ll = long long;

set<char> chSet;

int main()
{
    for (auto [y, x] : views::cartesian_product(views::iota(0, 15), views::iota(0, 15)))
    {
        char ch;
        cin >> ch;

        chSet.insert(ch);
    }

    if (chSet.contains('w') == true)
    {
        println("chunbae");
    }
    else if (chSet.contains('b') == true)
    {
        println("nabi");
    }
    else // (chSet.contains('g') == true))
    {
        println("yeongcheol");
    }
    
    return 0;
}
