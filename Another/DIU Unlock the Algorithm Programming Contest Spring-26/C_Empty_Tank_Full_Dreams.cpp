#include <bits/stdc++.h>
#include <vector>
using namespace std;
using ll = long long;

int main() {
	int n, m;
	cin >> n >> m;
	vector<ll> v(n);
	for (auto &x : v) cin >> x;

	ll q = (m+9)/10;
	if (q > n)
	{
		cout << -1 << endl;
		return 0;
	}
	
	sort (v.begin(), v.end());
	
	ll ans = 0;
	for (int i = 0; i < n and m > 0; i++)
	{
		ll a = min (10, m);
		ans += (v[i]*a);
		m -= 10;
	}	
	cout << ans << endl;
	
	return 0;
}
