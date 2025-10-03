#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    int g[n + 1][m + 1], p[n + 1][m + 1]{};
    // vector<vector<int>> v = {{}, {}, {}};

    // vector<vector<int>> prefix_sum;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> g[i][j];
            p[i][j] = g[i][j] + p[i - 1][j] + p[i][j - 1] - p[i - 1][j - 1];
        }
    }

    int q;
    cin >> q;

    while (q--)
    {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        cout << p[c][d] - p[c][b - 1] - p[a - 1][d] + p[a - 1][b - 1] << endl;
    }
    return 0;
}