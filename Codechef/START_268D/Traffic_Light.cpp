#include <bits/stdc++.h>
using namespace std;

int main() {
	int g, r, t;
	cin >> g >> r >> t;
	
    int sum = 0;
    while (1)
    {
        sum += g;
        if (sum> t)
        {
            cout << "GREEN" << endl;
            break;
        }
        sum += r;
        if (sum > t)
        {
            cout << "RED" << endl;
            break;
        }
    }
}
