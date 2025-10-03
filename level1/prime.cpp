#include <iostream>
using namespace std;

bool prime(int n)
{
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return n > 1;
}

void sieve(int n)
{
    bool primes[n + 1];
    fill(primes, primes + n + 1, true);

    primes[0] = primes[1] = false;

    for (int i = 2; i <= n; i++) // if you don't want to print then i*i<=n is optimal approach
    {
        if (primes[i]) // i is prime
        {
            cout << i << endl;
            for (int j = i * i; j <= n; j += i)
            {
                primes[j] = false;
            }
        }
    }
}

void factorize(int n)
{
    for (int i = 2; i * i <= n; i++)
    {
        while (n % i == 0)
        {
            cout << i << endl;
            n = n / i;
        }
    }

    if (n != 1)
    {
        cout << n << endl;
    }
}

int main()
{
    // sieve(20);

    factorize(10);
    return 0;
}
