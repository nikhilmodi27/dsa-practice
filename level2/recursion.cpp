#include <iostream>
#include <vector>
using namespace std;

int factorial(int n)
{
    if (n == 0)
    {
        return 1;
    }

    return n * factorial(n - 1);
}

bool palindrome(string s, int i, int j)
{
    if (i > j)
    {
        return true;
    }
    if (s[i] != s[j])
    {
        return false;
    }
    return palindrome(s, i + 1, j - 1);
}

void print(vector<int> v)
{
    for (auto i : v)
    {
        cout << i << " ";
    }
    cout << endl;
}

int fibonacci(int n)
{
    if (n <= 1)
    {
        return n;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int fibonacciUsingMemoization(vector<int> &dp, int n)
{
    if (n <= 1)
    {
        return n;
    }
    if (dp[n] != -1)
    {
        return dp[n];
    }

    dp[n] = fibonacciUsingMemoization(dp, n - 1) + fibonacciUsingMemoization(dp, n - 2);
    return dp[n];
}

vector<int> arr{2, 3, 7, 9};
int n = arr.size();

void allSubSequence(int index, vector<int> &vec)
{
    if (index == n)
    {
        print(vec);
        return;
    }

    // pick
    vec.push_back(arr[index]);
    allSubSequence(index + 1, vec);
    vec.pop_back();

    // not pick
    allSubSequence(index + 1, vec);
}

int generate(int index, int n, int sum, vector<int> arr, int target)
{
    if (index == n)
    {
        if (sum == target)
        {
            return 1;
        }
        return 0;
    }

    int pick = generate(index + 1, n, sum + arr[index], arr, target);
    int no_pick = generate(index + 1, n, sum, arr, target);
    return pick + no_pick;
}

int count(int i, int j, int n, int m, vector<vector<int>> &arr)
{
    if (i >= n || j >= m || arr[i][j] == 1)
    {
        return 0;
    }

    if (i == n - 1 && j == m - 1)
    {
        return 1;
    }

    int right = count(i, j + 1, n, m, arr);
    int down = count(i + 1, j, n, m, arr);

    return right + down;
}

int ratInMaze(int i, int j, int n, int m, vector<vector<int>> &arr)
{
    if (i < 0 || j < 0 || i >= n || j >= m || arr[i][j] == 1)
    {
        return 0;
    }

    if (i == n - 1 && j == m - 1)
    {
        return 1;
    }

    arr[i][j] = 1;

    int right = ratInMaze(i, j + 1, n, m, arr);
    int down = ratInMaze(i + 1, j, n, m, arr);
    int left = ratInMaze(i, j - 1, n, m, arr);
    int up = ratInMaze(i - 1, j, n, m, arr);

    arr[i][j] = 0;
    return right + down + left + up;
}

int di[] = {0, 1, 0, -1};
int dj[] = {1, 0, -1, 0};
string dir = "RDLU";

bool isValid(int i, int j, int n, int m, vector<vector<int>> &arr)
{
    if (i >= 0 && j >= 0 && i < n && j < m && arr[i][j] == 0)
    {
        return true;
    }
    return false;
}

void ratInMaze2(int i, int j, int n, int m, vector<vector<int>> &arr, string &path)
{

    if (i == n - 1 && j == m - 1)
    {
        cout << path << endl;
    }

    arr[i][j] = 1;

    for (int a = 0; a < 4; a++)
    {
        if (isValid(i + di[a], j + dj[a], n, m, arr))
        {
            path.push_back(dir[a]);
            ratInMaze2(i + di[a], j + dj[a], n, m, arr, path);
            path.pop_back();
        }
    }

    arr[i][j] = 0;
}

int main()
{

    // cout<<factorial(5);
    // cout << palindrome("abbcba", 0, 5);

    // cout << fibonacci(6) << endl;

    // int n = 6;
    // vector<int> dp(n + 1, -1);
    // cout << fibonacciUsingMemoization(dp, n);

    // // print all sub sequences of array
    // vector<int> v;
    // allSubSequence(0, v);

    // // count no of subsequences with given sum
    // vector<int> v = {2, 3, 3};
    // int n = v.size();
    // int target = 3;
    // cout << generate(0, n, 0, v, target);

    // count path in a matrix
    // vector<vector<int>> v = {{0, 0, 0}, {0, 1, 0}, {0, 0, 0}};
    // cout << count(0, 0, v.size(), v[0].size(), v);

    // rat in maze
    vector<vector<int>> vec = {{0, 0, 0}, {0, 1, 0}, {0, 0, 0}};
    // cout << ratInMaze(0, 0, vec.size(), vec[0].size(), vec) << endl;

    string path = "";
    ratInMaze2(0, 0, vec.size(), vec[0].size(), vec, path);
    return 0;
}