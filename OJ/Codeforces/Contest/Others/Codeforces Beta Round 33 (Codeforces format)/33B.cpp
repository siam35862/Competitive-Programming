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
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    // cout.tie(NULL);
    string a, b;
    cin >> a >> b;
    int n;
    cin >> n;
    vector<vector<int>> dist(26, vector<int>(26, inf));
    for (int i = 0; i < 26; i++)
    {
        dist[i][i] = 0;
    }
    for (int i = 0; i < n; i++)
    {
        char u, v;
        cin >> u >> v;
        int w;
        cin >> w;
        dist[(int)(u - 'a')][(int)(v - 'a')] = min(w, dist[(int)(u - 'a')][(int)(v - 'a')]);
    }
    if (a.size() != b.size())
    {
        cout << -1 << endl;
        return 0;
    }
    for (int k = 0; k < 26; k++)
    {
        for (int i = 0; i < 26; i++)
        {
            for (int j = 0; j < 26; j++)
            {
                if (dist[i][k] < inf && dist[k][j] < inf)
                {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
   // cout << dist[0]['x' - 'a'] << endl;
    int ans = 0;
    for (int i = 0; i < a.size(); i++)
    {
        if (a[i] == b[i])
            continue;
        int u = a[i] - 'a';
        int v = b[i] - 'a';
        int cost = inf;
        for (int j = 0; j < 26; j++)
        {
            if (dist[u][j] + dist[v][j] < cost)
            {
                cost = dist[u][j] + dist[v][j];
                char ch = 'a';
                ch += j;
                a[i] = ch;
                b[i] = ch;
            }
        }
        if (cost == inf)
        {
            cout << -1 << endl;
            return 0;
        }
        ans += cost;
    }
    cout << ans << endl;
    cout << a << endl;
    return 0;
}