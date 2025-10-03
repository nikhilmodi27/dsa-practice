#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int sum = 0;
    int max_sum_till_now = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        max_sum_till_now = max(max_sum_till_now, sum);
        if (sum < 0)
        {
            sum = 0;
        }
    }
    cout << max_sum_till_now << endl;
}

int main(int argc, char const *argv[])
{
    // find max sum subarray from given array
    solve();
    return 0;
}
