#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp> 
using namespace __gnu_pbds;
using namespace std;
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
    ll n, k;
    cin >> n >> k;
    vector<ll> v(n);
    for (auto &x : v) cin >> x;

    auto ok = [&](ll mid) -> bool
    {
        vector<int> a;
        for (int i = 0; i < n; i++)
        {
            if (i == 0)
            {
                if (v[i+1] - v[i] > mid)
                    a.push_back(v[i]);
            }
            else if (i == n-1)
            {
                if (v[i] - v[i-1] > mid) 
                    a.push_back(v[i]);
            }
            else
            {
                if (v[i] - v[i-1] > mid && v[i+1] - v[i] > mid) 
                    a.push_back(v[i]);
            }
        }
        
        ll ans = 0;
        for (int i = 0; i < a.size(); i++)
        {
            if ((i < (a.size()-1)) && ((a[i+1] - a[i]) <= 2*mid))
                ++i;
            ans++;
        }
        return ans <= k;
    };

    ll l = 1, r = 1e9, ans = 0;
    while (l <= r)
    {
        ll mid = l + (r-l)/2;
        if (ok(mid))
        {
            ans = mid;
            r = mid-1;
        }
        else
            l = mid+1;
    }
    cout << ans << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++)
        solve (i);

    return 0;
}
