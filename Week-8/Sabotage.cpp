// /* Author: Md. Zahid Hasan (GuRu) */

// #include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>

// using namespace __gnu_pbds;
// using namespace std;

// template <typename T>
// using pbds = tree<T, null_type, less<T>,
//                   rb_tree_tag, tree_order_statistics_node_update>;

// #define Fast_IO                       \
//     ios_base::sync_with_stdio(false); \
//     cin.tie(NULL)

// #define ll long long
// #define ld long double

// #define all(v) (v).begin(), (v).end()
// #define rall(v) (v).rbegin(), (v).rend()

// #define yes cout << "YES\n"
// #define no cout << "NO\n"

// #define pb push_back
// #define pf push_front
// #define nl '\n'

// const int INF = 1e9;
// const ll LINF = 1e18;
// const int MOD = 1e9 + 7;

// /* ******* NEVER GIVE UP.
// You'll reap the rewards of your hard work. ******* */

// void ZH_Solve()
// {
//     int n, x, k;
//     cin >> n >> x >> k;

//     vector<int> arr(n);

//     for (auto &x : arr)
//     {
//         cin >> x;
//     }

//     sort(rall(arr));

//     int cnt = 0;
//     for (int i = 0; i < k; i++)
//     {
//         if (arr[i] > x)
//         {
//             arr[i] = 0;
//             cnt++;
//         }
//     }

//     x += (cnt * 100);

//     int r = 1;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] > x)
//         {
//             r++;
//         }
//     }

//     cout << r << nl;
// }

// int main()
// {
//     Fast_IO;

//     int tc;
//     cin >> tc;

//     while (tc--)
//     {
//         ZH_Solve();
//     }

//     return 0;
// }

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
    int n, x, k;
    cin >> n >> x >> k;

    vector<int> arr(n);

    for (auto &val : arr)
    {
        cin >> val;
    }

    x += (k * 100);

    int cnt = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > x)
        {
            cnt++;
        }
    }

    int ans = max(1, cnt - k + 1);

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