#include <bits/stdc++.h>
using namespace std;
int a[100001];
int main()
{
    int n, m, ans = 0, k;
    cin >> n >> m;
    int l = 1, r = n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    int sum = 0;
    while (sum < m)
    {
        sum = 0;
        k = (l + r) / 2;
        ans = a[k];
        for (int i = k; i <= r; i++)
        {
            sum += a[i] - ans;
        }
        if (sum < m)
            r = k - 1;
        else
            l = k + 1;
    }
    cout << ans;
    return 0;
} 