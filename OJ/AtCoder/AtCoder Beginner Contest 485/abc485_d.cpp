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
    int n;
    cin >> n;
    string s;
    cin >> s;
    int mxj = -1;
    int ans = 0;
    int i, j;
    int mark[3] = {};
    for (i = n - 1; i >= 0; i--)
    {
        mark[(int)(s[i] - 'A')] = 1;
        if (mark[0] == 1 && mark[2] == 1 && mark[1] == 1)
        {
            mxj = i - 1;
            break;
        }
    }

    mark[0] = mark[1] = mark[2] = 0;
    int mni;
    for (i = 0; i < n; i++)
    {
        mark[(int)(s[i] - 'A')] = 1;
        if (mark[0] == 1 && mark[2] == 1 && mark[1] == 1)
        {
            mni = i;
            break;
        }
    }
    mark[0] = mark[1] = mark[2] = 0;
    j = mni;
    // cout << mni << " " << mxj << endl;
    mark[s[mni] - 'A'] = 1;
    for (i = mni; i < mxj; i++)
    {
        mark[s[i] - 'A'] -= 1;
        if (mark[0] >= 1 && mark[2] >= 1 && mark[1] >= 1)
        {

            ans += mxj - j + 1;
        }
        else
        {
            for (int k = j + 1; k <= mxj; k++)
            {
                mark[(int)(s[k] - 'A')] += 1;
                if (mark[0] >= 1 && mark[2] >= 1 && mark[1] >= 1)
                {
                    j = k;
                    ans += mxj - j + 1;
                    break;
                }
            }
        }
    }
    cout << ans << endl;

    return 0;
}