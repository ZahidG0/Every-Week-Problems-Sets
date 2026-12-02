#include <bits/stdc++.h>
using namespace std;

bool Check_kth_bit_on_or_off(int n, int k)
{
    return ((n >> k) & 1);
}

void print_on_ans_off_bits(int n)
{
    for (int i = 7; i >= 0; i--)
    {
        if (Check_kth_bit_on_or_off(n, i))
        {
            cout << 1 << " ";
        }
        else
        {
            cout << 0 << " ";
        }
    }
}

int turn_on_kth_bits(int n, int k)
{
    return (n | (1 << k));
}

int turn_off_kth_bits(int n, int k)
{
    return (n & (~(1 << k)));
}

int toggle_kth_bit(int n, int k)
{
    return (n ^ (1 << k));
}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // int a = 5, b = 14;
    // int ans = (11 >> 2);

    // cout << ans << '\n';

    // print_on_ans_off_bits(45);

    cout << toggle_kth_bit(45, 4) << '\n';

    return 0;
}