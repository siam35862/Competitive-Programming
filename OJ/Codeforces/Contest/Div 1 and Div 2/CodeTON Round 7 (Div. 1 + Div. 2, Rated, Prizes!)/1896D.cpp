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
        cin >> n >> m;
        int a[n + 1];
        int sum = 0;
        set<int> ones;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            sum += a[i];
            if (a[i] == 1)
            {
                ones.insert(i);
            }
        }
        while (m--)
        {
            int op;
            cin >> op;
            if (op == 1)
            {
                int s;
                cin >> s;
                int new_sum = 0;
                if (!ones.empty())
                {
                    int fp = *ones.begin();
                    int lp = *ones.rbegin();
                    new_sum = sum - fp * 2;
                    new_sum = max(new_sum, sum - (n - lp - 1) * 2);
                }
                if (s <= new_sum)
                    cout << "YES\n";
                else if (s > sum)
                    cout << "NO\n";
                else
                {
                    if ((s - new_sum) % 2 == 0)
                        cout << "YES\n";
                    else
                        cout << "NO\n";
                }
            }
            else
            {
                cin >> i;
                i--;
                int v;
                cin >> v;
                if (a[i] != v)
                {
                    if (v == 1)
                    {
                        ones.insert(i);
                    }
                    else
                        ones.erase(i);
                    sum -= a[i];
                    a[i] = v;
                    sum += a[i];
                }
            }
        }
        //cout<<sum<<endl;
    }

    return 0;
}