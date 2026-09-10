#include <bits/stdc++.h>
using namespace std;

int main()
{
    int s1[100001], s2[100001];
    int cnt1 = 0, cnt2 = 0;
    int x;

    while (cin >> x)
    {
        if (x == -1)
            break;
        s1[cnt1++] = x;
    }

    while (cin >> x)
    {
        if (x == -1)
            break;
        s2[cnt2++] = x;
    }

    int ans[200000];
    int i = 0, j = 0, cnt = 0;

    while (i < cnt1 && j < cnt2)
    {
        if (s1[i] <= s2[j])
        {
            ans[cnt++] = s1[i++];
            if (s1[i - 1] == s2[j])
                j++;
        }
        else
        {
            ans[cnt++] = s2[j++];
        }
    }

    while (i < cnt1)
    {
        ans[cnt++] = s1[i++];
    }

    while (j < cnt2)
    {
        ans[cnt++] = s2[j++];
    }

    if (cnt == 0)
        cout << "NULL";
    else
    {
        for (int k = 0; k < cnt; k++)
        {
            if (k == 0)
                cout << ans[k];
            else
                cout << " " << ans[k];
        }
    }
    return 0;
}