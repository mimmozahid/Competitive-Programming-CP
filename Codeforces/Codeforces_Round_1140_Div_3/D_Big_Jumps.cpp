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
    int n; cin >> n;
    string s;
    cin >> s;

    int cnta = 0, cntb = 0, ans = 0;
    char lta = '?', ltb = '?';

    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'L' || s[i] == 'R')
        {
            if (cnta > 0 && lta != s[i])
            {
                ans += cnta;
            }
            cnta++;
            lta = s[i];
            cntb = 0;
            ltb = '?';
        }
        else 
        {
            if (cntb > 0 && ltb != s[i])
            {
                ans += cntb;
            }
            cntb++;
            ltb = s[i];
            cnta = 0;
            lta = '?';
        }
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
