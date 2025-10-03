#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int n = 13, k = 2;
    int mid = ~(1<<k);
    int ans = n&mid;
    cout<<ans;
    return 0;
}
