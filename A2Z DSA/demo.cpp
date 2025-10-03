#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    int exists = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (x == k)
            exists = 1;
        arr[i] = x;
    }

    if (!exists)
    {
        cout << "NO" << endl;
    }
    else
    {
        cout << "YES" << endl;
    }
}

int main()
{
    // your code goes here
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}
