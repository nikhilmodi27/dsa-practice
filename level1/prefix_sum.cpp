#include <bits/stdc++.h>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5};

    int p[5];
    p[0] = arr[0];
    for (int i = 1; i < 5; i++)
    {
        p[i] = p[i - 1] + arr[i];
    }

    for (int i = 0; i < 5; i++)
    {
        cout << p[i] << " ";
    }
    return 0;
}