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
    int n, k;
    cin >> n >> k;

    const int maxBit = 30;

    vector<ll> arr(n);

    for (auto &x : arr)
    {
        cin >> x;
    }

    vector<int> bits(maxBit + 1);
    for (int i = 0; i < n; i++)
    {
        for (int bit = maxBit; bit >= 0; bit--)
        {
            if ((arr[i] >> bit) & 1)
            {
                bits[bit]++;
            }
        }
    }

    ll ans = 0;

    for (int i = maxBit; i >= 0; i--)
    {
        if (bits[i] == n)
        {
            ans += (1LL << i);
        }
        else
        {
            int need = n - bits[i];
            if (k >= need)
            {
                ans += (1LL << i);
                k -= need;
            }
        }
    }

    cout << ans << nl;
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