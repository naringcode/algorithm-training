#include <bits/stdc++.h>

using namespace std;

using ll = long long;

string str;

int main()
{
    cin >> str;

    if (str == "fdsajkl;" || str == "jkl;fdsa")
    {
        cout << "in-out";
    }
    else if (str == "asdf;lkj" || str == ";lkjasdf")
    {
        cout << "out-in";
    }
    else if (str == "asdfjkl;")
    {
        cout << "stairs";
    }
    else if (str == ";lkjfdsa")
    {
        cout << "reverse";
    }
    else
    {
        cout << "molu";
    }
    
    return 0;
}
