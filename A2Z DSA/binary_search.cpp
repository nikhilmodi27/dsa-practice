#include <bits/stdc++.h>
using namespace std;

int lower(vector<int> &v, int x)
{
    int l = -1, r = v.size();
    while (r - l > 1)
    {
        int mid = (l + r) / 2;

        if (v[mid] < x)
            l = mid;
        else
            r = mid;
    }
    return r;
}


int main(int argc, char const *argv[])
{

    vector<int> v = {1, 2, 4, 6, 6, 7, 9, 15};
    // int ans = lower_bound(v.begin(), v.end(), 8) - v.begin();
    int ans = lower(v, 7);
    cout << ans << endl;
    return 0;
}
