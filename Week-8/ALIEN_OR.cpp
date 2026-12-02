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

    vector<bool> visite(k, false);

    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;

        int cnt1 = 0;
        int bit_pos = -1;

        for (int j = 0; j < k; j++)
        {
            if (s[j] == '1')
            {
                cnt1++;
                bit_pos = k - 1 - j;
            }
        }

        if (cnt1 == 1)
        {
            visite[bit_pos] = true;
        }
    }

    for (int i = 0; i < k; i++)
    {
        if (!visite[i])
        {
            no;
            return;
        }
    }

    yes;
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