#include <bits/stdc++.h>
using namespace std;
int main()
{
    string fst, sec, trd;
    getline(cin, fst);
    getline(cin, sec);
    getline(cin, trd);
    int x = 0, y = 0, z = 0;
    int l1 = fst.size();
    int l2 = sec.size();
    int l3 = trd.size();
    char a = 'a', b = 'e', c = 'i', d = 'o', e = 'u';
    for (int i = 0; i < l1; i++)
    {
        if (fst[i] == a || fst[i] == b || fst[i] == c || fst[i] == d || fst[i] == e)
        {
            x++;
        }
    }
    for (int i = 0; i < l2; i++)
    {
        if (sec[i] == a || sec[i] == b || sec[i] == c || sec[i] == d || sec[i] == e)
        {
            y++;
        }
    }
    for (int i = 0; i < l3; i++)
    {
        if (trd[i] == a || trd[i] == b || trd[i] == c || trd[i] == d || trd[i] == e)
        {
            z++;
        }
    }
    if (x == 5 && y == 7 && z == 5)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}