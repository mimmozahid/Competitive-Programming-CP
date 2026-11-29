#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp> 
using namespace __gnu_pbds;
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
template <typename T> using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>; 



void solve (int tc)
{
    int n, k;
    cin >> n >> k;

    vector<int> v(n), pre(n+1);
    for (auto &x : v) cin >> x;

    pre[0] = v[0]%k;
    for (int i = 1; i < n; i++)
    {
        pre[i] = (pre[i-1]+v[i])%k;
    }

    vector<int> cnt(k);
    ll ans = 0;

    for (int i = k; i < n; i++)
    {
        int j = i-k-1;
        ll value = (j<0 ? pre[n]:pre[j]);
        cnt[value%k]++;
        ans += cnt[pre[i]%k];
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
