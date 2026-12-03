#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
	ll n, c;
	cin >> n >> c;
	vector<ll> v(n);
	for (auto &x : v) cin >> x;

	auto ok = [&](ll mid) -> ll
	{
		ll a = 0;
		for (auto x : v) {
			if (x < mid) {
				a += (mid-x);
			}
		}
		return a;
	};

	ll l = 1, r = 1e12, ans = 0;
	while (l <= r) {
		ll mid = l + (r-l)/2;
		if (ok(mid) <= c) {
			ans = mid;
			l = mid+1;
		}
		else
			r = mid-1;
	}

	cout << ans << endl;
	
	return 0;
}
