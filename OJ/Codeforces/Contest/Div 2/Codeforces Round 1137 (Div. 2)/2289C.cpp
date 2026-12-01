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
    int t = 1;
    cin >> t;
    for (int cs = 1; cs <= t; cs++)
    {
        // cout << "Case " << cs << ": ";
        int n, m, i, j, k;

        cin >> n;
        int a[n + 1];
        int index[n + 1] = {};
        for (i = 1; i <= n; i++)
        {
            cin >> a[i];
            index[a[i]] = i;
        }
        int ans = 0;
        ordered_set<int> os;
        ordered_setd<int> osd;
        int l = 1, r = n;
        for (i = 1; i <= n; i++)
        {
            int ind = index[i];
            int li = os.order_of_key(ind);
            if (li > 0)
                l = *os.find_by_order(li - 1) + 1;
            else
                l = 1;
            int ri = osd.order_of_key(ind);
            if (ri > 0)
                r = *osd.find_by_order(ri - 1) - 1;
            else
                r = n;
            if (ind == l || ind == r)
            {
                ans += (r - l + 1);
            }
            else
            {
                ans += 2;
            }
            // cout << li << " " << ri << endl;
            // cout << i << " " << l << " " << r << endl;
            os.insert(ind);
            osd.insert(ind);
        }
        cout << ans << endl;
    }

    return 0;
}