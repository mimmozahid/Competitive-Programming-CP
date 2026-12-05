#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp> 
using namespace __gnu_pbds;
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
template <typename T> using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>; 

const int N = 1e6 + 5;

bool isPrime[N];
vector<int> primes;

void sieve(int n) {
    for (int i = 2; i <= n; i++) {
        isPrime[i] = true;
    }

    for (int i = 2; i * i <= n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i) {
                isPrime[j] = false;
            }
        }
    }

    for (int i = 2; i <= n; i++) {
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

ll n, k, c;
vector<ll> w, v;
ll dp[305][305];

ll f(ll i, ll mx_w)
{
    if (i >= n || mx_w <= 0) return 0;

    if (dp[i][mx_w] != -1) return dp[i][mx_w];

    if (mx_w >= w[i])
    {
        ll op1 = f (i+c+1, mx_w-w[i]) + v[i];
        ll op2 = f (i+1, mx_w);
        return dp[i][mx_w] = max (op1, op2);
    }
    else
        return dp[i][mx_w] = f (i+1, mx_w);
}

void solve (int tc)
{
    cin >> n >> k >> c;
    w.resize(n);
    v.resize(n);
    
    for (int i = 0; i < n; i++)
    {
        cin >> w[i] >> v[i];
    }
    memset (dp, -1, sizeof(dp));
    
    cout << f (0, k) << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++)
        solve (i);

    return 0;
}
