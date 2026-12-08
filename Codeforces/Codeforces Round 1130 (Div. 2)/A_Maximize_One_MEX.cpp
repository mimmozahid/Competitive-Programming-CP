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
    int n, k;
    cin >> n >> k;
    vector<int>v (n), pos(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        pos[v[i]] = i;
    }
    
    int idx = 0;
    vector<int> vis(n);
    for (int i = 0; i < n-k+1; i++)
    {
        vis[v[i]] = 1;
        if (v[idx] < v[i])
            idx = i;
    }
    
    int cur = 0;
    while (cur < n-k+1 && vis[cur])
        cur++;

    if (cur == n-k+1)
    {
        cout << -1 << endl;
        return;
    }
    cout << idx + 1 << ' ' << pos[cur]+ 1 << endl;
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
