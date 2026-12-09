#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int x = s.size();
        if (x > 10)
        {
            string ch = string(1, s[0]) + to_string(x - 2) + string(1, s[x - 1]);
            cout << ch << "\n";
        }
        else
        {
            cout << s << "\n";
        }
    }
    return 0;
}