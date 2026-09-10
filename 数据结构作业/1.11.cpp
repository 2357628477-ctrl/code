#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n;
    string name[n + 1];
    for (int i = 1; i <= n; i++)
    {
        cin >> name[i];
    }
    cin >> m;
    int a[m], b[m];
    for (int i = 0; i < m; i++)
    {
        cin >> a[i] >> b[i];
    }
    int cnt = 0, k = 1;
    while (m--)
    {
        if (a[m] == k)
        {
            cnt++;
            k = b[m];
        }
    }
    if (cnt == 0)
    {
        cout << name[1];
    }
    else
    {
        for (int i = 1; i <= cnt; i++)
        {
            cout << "I_love_";
        }
        cout << name[k];
    }
    return 0;
}