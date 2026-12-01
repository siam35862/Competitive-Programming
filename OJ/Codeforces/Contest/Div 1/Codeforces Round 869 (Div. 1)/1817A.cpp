#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace __gnu_pbds;
using namespace std;

#define int long long
#define endl '\n'
#define srt(v) sort(v.begin(), v.end())
#define rsrt(v) sort(v.rbegin(), v.rend())
#define rev(v) reverse(v.begin(), v.end())
#define input(v)       \
    for (auto &it : v) \
    cin >> it
#define inputa(a, n, ind)       \
    for (int i = 0; i < n; i++) \
    cin >> a[i + ind]
#define output(v)      \
    for (auto &it : v) \
    cout << it << " "
#define outputa(a, n, ind)      \
    for (int i = 0; i < n; i++) \
    cout << a[i + ind] << " "
#define outputl(v)     \
    for (auto &it : v) \
    cout << it << '\n'
#define outputal(a, n, ind)     \
    for (int i = 0; i < n; i++) \
    cout << a[i + ind] << '\n'

#define maxn (int)(2e5 + 100)
#define M998 998244353
#define M7 1000000007
#define inf 1e18

template <class T>
struct comparator
{
    bool operator()(const T &a, const T &b) const
    {
        return a < b;
    }
};

template <class T>
using ordered_set =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

template <class T>
using ordered_setd = tree<T, null_type, greater<T>, rb_tree_tag,
                          tree_order_statistics_node_update>;

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, q, i;
    cin >> n >> q;
    int a[n + 1];
    for (i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    int prefix_count[n + 1] = {};
    int flag = 1;
    prefix_count[1] = 1;
    int not_used[n + 1] = {};
    int ind = 0;
    for (i = 2; i <= n; i++)
    {
        prefix_count[i] = prefix_count[i - 1];
        if (flag)
        {
            prefix_count[i] += 1;
        }
        if (a[i - 1] >= a[i])
        {
            if (flag)
                ind = i - 1;
            flag = 0;
        }
        else if (!flag)
        {
            if (i - ind >= 3)
            {
                not_used[ind + 1] = not_used[i - 1] = 1;
                for (int j = ind + 2; j < i - 1; j++)
                    not_used[j] = 2;
            }
            prefix_count[i] += 1;
            flag = 1;
        }
        // cout<<prefix_count[i]<<" ";
    }
    if (n + 1 - ind >= 3)
    {
        not_used[ind + 1] = not_used[n] = 1;
        for (int j = ind + 2; j < n; j++)
            not_used[j] = 2;
    }

    //  cout<<endl;
    // for (i = 1; i <= n; i++)
    //     cout << not_used[i] << endl;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        int ans = prefix_count[r] - prefix_count[l - 1];
        // cout<<ans<<" ";
        if (not_used[l])
            ans += not_used[l];
        if (ans > r - l + 1)
            ans--;
        cout << ans << endl;
    }
    return 0;
}