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

    int n;
    cin >> n;

    vector<int> arr(n);

    int ans = 0;
    for (auto &x : arr)
    {
        cin >> x;
        ans ^= x;
    }

    if (n % 2 == 1)
    {
        cout << ans << nl;
    }
    else
    {
        if (ans == 0)
        {
            cout << 0 << nl;
        }
        else
        {
            cout << -1 << nl;
        }
    }

    /* for (int x = 0; x < 256; x++)
    {
        vector<int> curr(n);

        int ans = 0;
        for (int j = 0; j < n; j++)
        {
            curr[j] = arr[j] ^ x;
            ans ^= curr[j];
        }

        if (ans == 0)
        {
            cout << x << nl;
            return;
        }
    }

    cout << -1 << nl; */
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