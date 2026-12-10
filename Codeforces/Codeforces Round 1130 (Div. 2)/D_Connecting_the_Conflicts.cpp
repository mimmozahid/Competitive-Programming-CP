#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp> 
using namespace __gnu_pbds;
using namespace std;
#define int long long
using ll = long long;
const int MOD = 1e9 + 7;
template <typename T> using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>; 

const int mxN = 1e6 + 5;

bool isPrime[mxN];
vector<int> primes;

void sieve() {
    for (int i = 2; i <= mxN; i++) {
        isPrime[i] = true;
    }

    for (int i = 2; i * i <= mxN; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= mxN; j += i) {
                isPrime[j] = false;
            }
        }
    }

    for (int i = 2; i <= mxN; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
}

int power (int x, int n)
{
    int ans = 1%MOD;
    while (n)
    {
        if (n & 1)
        {
            ans = (1LL * ans%MOD * x%MOD);
        }
        x = 1LL * x * x % MOD;
        n>>=1;
    }
    return ans;
}



void solve (int tc)
{
    int k; cin >> k;
    vector<int> ans(k+1);
    int one = -1;

    for (int t = 1; t <= k; t++)
    {
        int n;
        cin >> n;

        vector<vector<int>> g(n);
        for (int i = 0; i < n-1; i++)
        {
            int u, v; cin >> u >> v;
            --u, --v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        
        if (n == 1) continue;

        vector<vector<int>> dp(n+1, vector<int>(2));

        auto dfs = [&](auto &&dfs, int cur, int par = -1) -> void
        {
            dp[cur][1] = 1;
            for (auto x : g[cur])
            {
                if (x == par) continue;

                dfs (dfs, x, cur);
                dp[cur][0] += max (dp[x][0], dp[x][1]);
                dp[cur][1] += dp[x][0];
            }
        };
        dfs (dfs, 0, -1);
        int idx = -1;

        auto find = [&](auto &&find, int cur, int par, int ok) -> void
        {
            if (ok == 0) idx = cur;

            for (auto x : g[cur])
            {
                if (x == par) continue;

                int nok = 0;
                if (ok == 0)
                {
                    nok = (dp[x][1] > dp[x][0]);
                }

                find (find, x, cur, nok);
            }
        };

        find (find, 0, -1, dp[0][0] < dp[0][1]);
        one = t;
        ans[t] = idx;
    }
    
    if (one == -1)
    {
        for (int i = 2; i <= k; i++)
        {
            cout << "1 1 " << i << ' ' << 1 << endl;
        }
    }
    else
    {
        for (int i = 1; i <= k; i++)
        {
            if (i == one) continue;
            cout << one << ' ' << ans[one]+1 << ' ' << i << ' ' << ans[i]+1 << endl;
        }
    }
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++)
        solve (i);

    return 0;
}
