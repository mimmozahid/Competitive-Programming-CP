#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
	ll n, k;
	cin >> n >> k;
	vector<ll> v(n);
	ll l = 0, r = 0;
	for (auto &x : v)
	{
		cin >> x;
		l = max(x, l);
		r += x;	
	}

	auto ok = [&](ll mid)
	{
		ll cur = 0;
		ll ref = 0;
		for (int i = 0; i < n; i++)
		{
			if (cur + v[i] > mid) {
				ref++;
				cur = v[i];
				if (ref > k) return false;
			}
			else cur += v[i];
		}
		return true;
	};

	ll ans = 0;
	while (l < r)
	{
		ll mid = l + (r-l)/2;
		if (ok (mid))
			r = mid;
		else
			l = mid+1;
	}
	cout << l << endl;
	return 0;
}
