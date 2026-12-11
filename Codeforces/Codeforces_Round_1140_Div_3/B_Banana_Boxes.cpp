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
    int n;
    cin >> n;
    vector<pair<int, int>> v;
    for (int i = 1; i <= n; i++)
    {
        int x; cin >> x;
        v.push_back ({x, i});
    }
    int ini = 1;
    sort (v.rbegin(), v.rend());
    int  total_dis = abs (1-v[0].second);
    for (int i = 1; i < n; i++)
    {
        total_dis += abs(v[i].second-v[i-1].second);
    }
    cout << total_dis << endl;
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
