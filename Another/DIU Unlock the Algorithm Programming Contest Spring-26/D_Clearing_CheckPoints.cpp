#include <bits/stdc++.h>
#include <vector>
using namespace std;
using ll = long long;

int main() {
	int n;
	cin >> n;
	vector<int> v(n);
	for (auto &x : v) cin >> x;

	sort (v.begin(), v.end());

	int p = 1, ans = 0;
	for (int i = 0; i < n; i++)
	{
		if (v[i] >= p)
		{
			ans++;
			p++;
		}
	}

	cout << ans << endl;
	
	return 0;
}
