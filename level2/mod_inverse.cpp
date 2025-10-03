#include <iostream>
#include <vector>
using namespace std;

#define int long long
int m = 1e9 + 7;
vector<int> fact(100);

int mod_mul(int a, int b, int m)
{
    return (a % m * b % m) % m;
}

int mod_expo(int a, int b, int m)
{
    if (b == 0)
        return 1;
    int res = mod_expo(a, b / 2, m);
    res = mod_mul(res, res, m);
    if (b % 2 == 1)
    {
        res = mod_mul(res, a, m);
    }
    return res;
}

int mod_inv(int a, int m)
{
    return mod_expo(a, m - 2, m);
}

int mod_div(int a, int b, int m)
{
    return mod_mul(a, mod_inv(b, m), m);
}

int nCr(int n, int r)
{
    if (r < 0 || r > n)
        return 0;
    return mod_div(fact[n], mod_mul(fact[r], fact[n - r], m), m);
}

signed main()
{
    fact[0] = 1;
    for (int i = 1; i < 100; i++)
    {
        fact[i] = mod_mul(fact[i - 1], i, m);
    }

    cout << nCr(10, 2) << endl;
    cout << mod_div(100, 20, 3);
    return 0;
}
