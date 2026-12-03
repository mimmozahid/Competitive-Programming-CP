#include <bits/stdc++.h>
using namespace std;


int main() {
	int n; cin >> n;
	map<int, int> mp;
	for (int i = 0; i < n; i++)
	{
		int x; cin >> x;
		mp[x]++;
	}

	for (auto [val, cnt] : mp)
	{
		if (cnt >=2)
		{
			cout << "Cheater detected" << endl;
			return 0;
		}
	}
	cout << "All clear" << endl;
	return 0;
}
