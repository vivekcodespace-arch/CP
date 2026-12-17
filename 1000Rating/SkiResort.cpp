#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--)
    {
        int n, q, k;
        cin >> n >> q >> k;
        vector<int> temperature(n);

        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            temperature[i] = temp;
        }
        // cout<<"hello word";
        ll count = 0;

        int i = 0, j = 0;
        while (j < n)
        {

            if (temperature[j] > k)
            {
                ll L = j - i;
                if (L >= q)
                {
                    // computer and sum it in the ans
                    ll m = L - q + 1;
                    ll sum = 0;
                    if (m % 2 == 0)
                    {
                        sum = (m / 2) * (m + 1);
                    }
                    else
                    {
                        sum = ((m + 1) / 2) * m;
                    }
                    count += sum;
                }
                i = j;
                i++;
            }
            j++;
        }
        ll L = j - i;
        if (L >= q)
        {
            ll m = L - q + 1;
            ll sum = 0;
            if (m % 2 == 0)
            {
                sum = (m / 2) * (m + 1);
            }
            else
            {
                sum = ((m + 1) / 2) * m;
            }
            count += sum;
        }
        cout << count << '\n';
    }

    return 0;
}