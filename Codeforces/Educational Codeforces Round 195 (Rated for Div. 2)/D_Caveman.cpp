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

struct DSU
{
    vector<int> par, rank, siz, mini, maxi;
    int component;
    DSU (int n) : par(n+1, -1), rank (n+1, 0), siz (n+1, 1), component(n), mini(n+1, -1), maxi (n+1, -1)
    {
        for (int i = 1; i <= n; i++)
        {
            par[i] = i;
        }
    }

    int find (int i)
    {
        return par[i] == i ? i : (par[i] = find (par[i]));
    }

    bool isSame (int u, int v)
    {
        return (find (u) == find (v));
    }

    int getSize (int node)
    {
        return siz[find(node)];
    }

    int cntComponent ()
    {
        return component;
    }

    void _union (int u, int v)
    {
        if ((u = find(u)) == (v = find(v)))
        {
            return;
        }
        else
        {
            component--;
        }

        if (rank[u] > rank[v])
        {
            swap (u, v);
        }
        else if (rank[u] == rank[v])
        {
            rank[v]++;
        }
        par[u] = par[v];
        siz[v] += siz[u];
        mini[v] = min (mini[v], mini[u]);
        maxi[v] = max (maxi[v], maxi[u]);
    }
};

void solve (int tc)
{
    int n, m; cin >> n >> m;

    vector<int> d (n+1);
    for (int i = 0; i < m; i++)
    {
        int a, b; cin >> a >> b;
        d[a]++;
        d[b]++;
    }
    
    sort(d.rbegin(), d.rend());
    d.pop_back();

    if (d.back() == 0) cout << "Brain Melt" << endl;
    else if (d[0] == m) cout << 2 << endl;
    else cout << "Many" << endl;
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
