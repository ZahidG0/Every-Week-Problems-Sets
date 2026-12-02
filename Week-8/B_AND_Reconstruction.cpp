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

    vector<int> arr(n - 1);

    for (auto &x : arr)
    {
        cin >> x;
    }

    vector<int> a(n);

    a[0] = arr[0];

    for (int i = 1; i < n - 1; i++)
    {
        a[i] = (arr[i - 1] | arr[i]);
    }

    a[n - 1] = arr[n - 2];

    for (int i = 0; i < n - 1; i++)
    {
        if ((a[i] & a[i + 1]) != arr[i])
        {
            cout << -1 << nl;
            return;
        }
    }

    for (auto x : a)
    {
        cout << x << " ";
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