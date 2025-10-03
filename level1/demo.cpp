#include <bits/stdc++.h>
using namespace std;

struct Person
{
    string name;
    int a;
    int m;
    int s;
    int e;
};

bool customComparator(Person &a, Person &b)
{
    int sumA = a.a + a.e + a.m + a.s;
    int sumB = b.a + b.m + b.s + b.e;

    if (abs(sumA - sumB) > 10)
    {
        return sumA > sumB;
    }
    else
    {
        return a.name < b.name;
    }
}

void solve()
{
    long long n;
    cin >> n;

    while (n--)
    {
        int x;
        cin >> x;

        if (x % 2 == 0)
        {
            cout << 2 << " " << x - 3 << " " << 1 << endl;
        }
        else
        {
            int half = (x - 1) / 2;
            if (half % 2 == 0)
            {
                cout << half - 1 << " " << half + 1 << " " << 1 << endl;
            }
            else
            {
                cout << half - 2 << " " << half + 2 << " " << 1 << endl;
            }
        }
    }
}

signed main(int argc, char const *argv[])
{
    // int t;
    // cin >> t;
    // while (t--)
    // {
    // solve();
    // }
    return 0;
}
