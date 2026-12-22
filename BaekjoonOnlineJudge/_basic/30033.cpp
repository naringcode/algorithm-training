#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int n;

int arrA[1004];
int arrB[1004];

int res;

int main()
{
    cin >> n;

    for (int i : views::iota(0, n))
    {
        cin >> arrA[i];
    }
    
    for (int i : views::iota(0, n))
    {
        cin >> arrB[i];
    }

    for (int i : views::iota(0, n))
    {
        if (arrA[i] <= arrB[i])
        {
            res++;
        }
    }

    println("{}", res);

    return 0;
}
