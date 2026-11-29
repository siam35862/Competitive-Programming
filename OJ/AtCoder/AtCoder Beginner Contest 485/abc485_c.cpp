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
    int i;
    int a = -1, b = -2, ai = -1, bi = -2;
    int x[n];
    for (i = 0; i < n; i++)
    {
        cin >> x[i];
    }
    vector<int> ans(n, inf);
    for (i = 0; i < n; i++)
    {
        if (x[i] == a)
        {
            ai = i;
        }
        else if (x[i] == b)
        {
            bi = i;
        }
        else
        {
            if (i - bi > i - ai)
            {
                b = x[i];
                bi = i;
            }
            else
            {
                a = x[i];
                ai = i;
            }
        }
        if (a == -1 && b == -2)
            continue;
        else if (a == -1)
        {
            if (b != x[i])
            {
                ans[i] = min(ans[i], i - bi);
            }
        }
        else if (b == -2)
        {
            if (a != x[i])
            {
                ans[i] = min(ans[i], i - ai);
            }
        }
        else
        {
            if (a == x[i])
            {
                ans[i] = min(ans[i], i - bi);
            }
            else if (b == x[i])
            {
                ans[i] = min(ans[i], i - ai);
            }
            else
            {
                if (i - ai < i - bi)
                {
                    ans[i] = min(ans[i], i - ai);
                }
                else
                {
                    ans[i] = min(ans[i], i - bi);
                }
            }
        }
    }

    a = n + 1, ai = n + 1, b = n + 2, bi = n + 2;
    for (i = n - 1; i >= 0; i--)
    {
        if (x[i] == a)
        {
            ai = i;
        }
        else if (x[i] == b)
        {
            bi = i;
        }
        else
        {
            if (bi - i > ai - i)
            {
                b = x[i];
                bi = i;
            }
            else
            {
                a = x[i];
                ai = i;
            }
        }
        if (a == n + 1 && b == n + 2)
            continue;
        else if (a == n + 1)
        {
            if (b != x[i])
            {
                ans[i] = min(ans[i], bi - i);
            }
        }
        else if (b == n + 2)
        {
            if (a != x[i])
            {
                ans[i] = min(ans[i], ai - i);
            }
        }
        else
        {
            if (a == x[i])
            {
                ans[i] = min(ans[i], bi - i);
            }
            else if (b == x[i])
            {
                ans[i] = min(ans[i], ai - i);
            }
            else
            {
                if (ai - i < bi - i)
                {
                    ans[i] = min(ans[i], ai - i);
                }
                else
                {
                    ans[i] = min(ans[i], bi - i);
                }
            }
        }
    }
    for(i=0;i<n;i++)cout<<ans[i]<<" ";
    cout<<endl;

    return 0;
}