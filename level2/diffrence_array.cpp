#include <iostream>
using namespace std;

int main()
{
    int n, q;

    int arr[n + 2]{};
    cin >> n >> q;

    while (q--)
    {
        int l, r, k;
        cin >> l >> r >> k;
        arr[l] += k;
        arr[r + 1] -= k;
    }

    for (int i = 1; i <= n; i++)
    {
        arr[i] += arr[i - 1];
    }

    for (int i=1;i<=n;i++) {
        cout<<arr[i]<<" ";
    }

    return 0;
}