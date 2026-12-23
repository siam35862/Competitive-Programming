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
bool ispossible(int hb, int hs, int hc, int nb, int ns, int nc, int rb, int rs, int rc, int r, int k)
{
   
    int cost = 0;
    cost += rb * max(k * hb - nb, 0LL);

    cost += rs * max(k * hs - ns, 0LL);

    cost += rc * max(k * hc - nc, 0LL);

    return cost <= r;
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s;
    cin >> s;
    int hb = 0, hs = 0, hc = 0;
    int nb = 0, ns = 0, nc = 0;
    int rb = 0, rs = 0, rc = 0;
    int r;
    cin >> nb >> ns >> nc;
    cin >> rb >> rs >> rc;
    cin >> r;
    for (auto it : s)
    {
        if (it == 'B')
            hb++;
        if (it == 'C')
            hc++;
        if (it == 'S')
            hs++;
    }
    int ll = 0, rr = 1000000000000 + 100;
    int ans = 0;
    
    while (ll <= rr)
    {
        
        int m = (ll + rr) / 2;
    
        if (ispossible(hb, hs, hc, nb, ns, nc, rb, rs, rc, r, m))
        {
            ans = m;
            ll = m + 1;
        }
        else
            rr = m - 1;
    }

    cout << ans << endl;

    return 0;
}