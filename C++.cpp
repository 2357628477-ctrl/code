#include <bits/stdc++.h>
using namespace std;
bool unique(int arr[], int len, int num)
{
    for (int i = 0; i < len; i++)
    {
        if (num == arr[i])
            return false;
    }
    return true;
}
int main()
{
    /*int arr1[20], arr2[20], res[20];
    int n, m, cnt = 0;
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> arr1[i];
    cin >> m;
    for (int i = 0; i < m; i++)
        cin >> arr2[i];

    for (int i = 0; i < n; i++)
    {
        if (unique(arr2, m, arr1[i]) && unique(res, cnt, arr1[i]))
        {
            res[cnt++] = arr1[i];
        }
    }
    for (int i = 0; i < m; i++)
    {
        if (unique(arr1, n, arr2[i]) && unique(res, cnt, arr2[i]))
        {
            res[cnt++] = arr2[i];
        }
    }

    for (int i = 0; i < cnt; i++)
    {
        if (i != 0)
            cout << " ";
        cout << res[i];
    }*/
    cout << "你好世界";
    return 0;
}