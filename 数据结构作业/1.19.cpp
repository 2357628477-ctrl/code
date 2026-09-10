#include <bits/stdc++.h>
using namespace std;

int main()
{
    long n;
    cin >> n;
    int a[10] = {0}, cnt = 0;

    for (long i = n; i > 0; i /= 10)
    {
        int k = i % 10;
        if (a[k] == 0)
        {
            a[k] = 1;
            cnt++;
        }
        if (cnt == 10)
        {
            break;
        }
    }

    long ans = 0;
    for (long i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            if (cnt == 10)
            {
                ans++;
            }
            else
            {
                bool flag = false;
                for (int j = i; j > 0; j /= 10)
                {
                    if (a[j % 10] == 1)
                    {
                        flag = true;
                        break;
                    }
                }
                if (flag)
                {
                    ans++;
                }
            }
        }
    }
    cout << ans;
    return 0;
}