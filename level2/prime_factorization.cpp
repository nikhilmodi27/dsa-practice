#include <iostream>
#include <vector>
using namespace std;

void factorize(int n)
{
    for (int i = 2; i * i <= n; i++)
    {
        while (n % i == 0)
        {
            cout << i << " ";
            n = n / i;
        }
    }
    if (n > 1)
    {
        cout << n << endl;
    }
}

int main(int argc, char const *argv[])
{
    vector<int> spf(100, -1);
    for (int i = 2; i < 100; i++)
    {
        if (spf[i] == -1)
        {
            for (int j = i; j < 100; j += i)
            {
                if (spf[j] == -1)
                {
                    spf[j] = i;
                }
            }
        }
    }

    for (auto x : spf)
    {
        cout << x << " ";
    }
    cout << endl;

    int n = 42;
    while (n > 1)
    {
        cout << spf[n] << " ";
        n /= spf[n];
    }

    cout << endl;

    factorize(42);
    return 0;
}
