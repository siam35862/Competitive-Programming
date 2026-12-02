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

#define maxn (int)(1e6 + 100)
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

int pf[maxn + 1];
void pf_sieve()
{
    iota(pf, pf + maxn + 1, 0);
    for (int i = 2; i * i <= maxn; i++)
    {
        if (pf[i] == i)
        {
            for (int j = i * i; j <= maxn; j += i)
            {
                if (pf[j] == j)
                {
                    pf[j] = i;
                }
            }
        }
    }
}
vector<int> prime_factors(int n)
{
    vector<int> factors;
    while (n > 1)
    {
        factors.push_back(pf[n]);
        int v = pf[n];
        while (n % v == 0)
            n /= v;
    }
    return factors;
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    pf_sieve();
    int t = 1;
    cin >> t;
    vector<int> visited(maxn + 1);
    for (int cs = 1; cs <= t; cs++)
    {
        // cout << "Case " << cs << ": ";
        int n, m, i, j, k;
        cin >> n >> k;
        int a[n + 1];

        vector pf2(n + 1, vector<int>());
        int lcm = 1;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            if (a[i] == 1)
                continue;
            int g = __gcd(a[i], lcm);
            lcm = (lcm * a[i]) / g;
            pf2[i] = prime_factors(a[i]);
            for (auto it : pf2[i])
            {
                visited[it]++;
            }
            lcm = min(lcm, (int)1e12);
        }

        int mx = 0;
        int cnt = 0;
        for (i = 0; i < n; i++)
        {
            if (a[i] == 1)
                continue;
            int flag = 1;
            for (auto it : pf2[i])
            {
                if (visited[it] > 1)
                {
                    flag = 0;
                    break;
                }
            }
            if (flag == 1)
            {
                mx = max(mx, a[i]);
                cnt++;
            }
        }
        // cout << cnt << endl;
        // cout << lcm / mx << endl;
        if (cnt == 0)
            cout << "Bob\n";
        else if (lcm / mx > k)
            cout << "Bob\n";
        else if (cnt % 2 == 0)
            cout << "Bob\n";
        else
            cout << "Alice\n";

        for (i = 0; i < n; i++)
        {
            if (a[i] == 1)
                continue;
            for (auto it : pf2[i])
            {
                visited[it] = 0;
            }
        }
    }
    return 0;
}