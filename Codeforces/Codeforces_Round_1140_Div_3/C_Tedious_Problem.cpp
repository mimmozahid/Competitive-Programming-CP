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
    int n, p; cin >> n >> p;
    vector<int> v(n);
    for (auto &x :v ) cin >> x;

    string ans = "";
    int pre = v[0];
    ans.push_back('-');
    for (int i = 1; i < n; i++)
    {
        int a = v[i];
        int bt = LLONG_MAX;
        char op = '.';

        if (a >= pre and a < bt)
        {
            bt = a;
            op = ('-');
        }

        if (a+p >= pre and a+p < bt)
        {
            bt = a+p;
            op = ('+');
        }

        if (a*p >= pre and a*p < bt)
        {
            bt = a*p;
            op = ('*');
        }
        if (op == '.')
        {
            cout << -1 << endl;
            return;
        }
        ans.push_back (op);
        pre = bt;
    }

    cout << ans << endl;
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
