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
int values(int *a, int n, int m)
{
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        v.push_back(a[i] + (i + 1) * m);
    }
    srt(v);
    int val = 0;
    for (int i = 0; i < m; i++)
        val += v[i];
    return val;
}
bool ispossible(int *a, int n, int s, int m)
{
    int cost = values(a, n, m);

    return cost <= s;
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, s;
    cin >> n >> s;
    int a[n], i;
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int l = 0, r = n;
    int k = 0;
    while (l <= r)
    {
        int m = (l + r) / 2;
        if (ispossible(a, n, s, m))
        {
            l = m + 1;
            k = m;
        }
        else
            r = m - 1;
    }

    cout << k << " " << values(a, n, k) << endl;

    return 0;
}