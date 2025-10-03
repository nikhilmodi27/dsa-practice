#include <bits/stdc++.h>
using namespace std;

int main()
{
    cout << "Hello" << endl;
    string s = "ABC";
    reverse(s.begin(), s.end());
    cout << s << endl;


    transform(s.begin(),s.end(), s.begin(), ::tolower);

    cout << s << endl;

    return 0;

}
