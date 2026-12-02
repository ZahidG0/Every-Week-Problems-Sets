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

bool isPlain(int x)
{
    string s = to_string(x), t;

    t = s;
    reverse(all(t));

    return s == t;
}

const int maxN = (1LL << 15);

vector<int> allPalin;

void markPlain()
{
    for (int i = 0; i < maxN; i++)
    {
        if (isPlain(i))
        {
            allPalin.pb(i);
        }
    }
}

void ZH_Solve()
{
    int n;
    cin >> n;

    vector<int> arr(n), cnt(maxN + 1);

    for (auto &x : arr)
    {
        cin >> x;
        cnt[x]++;
    }

    ll ans = n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < allPalin.size(); j++)
        {
            int curr = (arr[i] ^ allPalin[j]);
            ans += cnt[curr];
        }
    }

    cout << (ans / 2) << nl;
}

int main()
{
    Fast_IO;

    markPlain();

    int tc;
    cin >> tc;

    while (tc--)
    {
        ZH_Solve();
    }

    return 0;
}