/* Author: Md. Zahid Hasan (GuRu) */

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace __gnu_pbds;
using namespace std;

template <typename T>
using pbds = tree<T, null_type, less<T>,
                  rb_tree_tag, tree_order_statistics_node_update>;

#define Fast_IO                       \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define ll long long
#define ld long double

#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()

#define yes cout << "YES\n"
#define no cout << "NO\n"

#define pb push_back
#define pf push_front
#define nl '\n'

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;

/* ******* NEVER GIVE UP.
You'll reap the rewards of your hard work. ******* */

void ZH_Solve()
{

    int n, m;
    cin >> n >> m;

    vector<int> ans(n + 1);

    int sum = 0;

    if (m < n)
    {
        no;
        return;
    }
    else if (n % 2 == 0 && m % 2 == 0)
    {
        yes;

        for (int i = 1; i <= n - 2; i++)
        {
            ans[i] = 1;
            sum++;
        }
        ans[n - 1] = (m - sum) / 2;
        ans[n] = ans[n - 1];
    }
    else if (n % 2 == 1 && m % 2 == 0)
    {
        yes;

        for (int i = 1; i <= n - 1; i++)
        {
            ans[i] = 1;
            sum++;
        }
        ans[n] = m - sum;
    }
    else if (n % 2 == 1 && m % 2 == 1)
    {
        yes;

        for (int i = 1; i <= n - 1; i++)
        {
            ans[i] = 1;
            sum++;
        }
        ans[n] = m - sum;
    }
    else if (n % 2 == 0 && m % 2 == 1)
    {
        no;
        return;
    }

    for (int i = 1; i <= n; i++)
    {
        cout << ans[i] << " ";
    }

    cout << nl;
}

int main()
{
    Fast_IO;

    int tc;
    cin >> tc;

    while (tc--)
    {
        ZH_Solve();
    }

    return 0;
}