#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <map>
#include <vector>
#include <algorithm>   // sort
#include <string>
#define endl '\n'
using namespace std;

int n, m;
int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
#endif
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	map<string, int> mp;       // 듣도 못한 사람
	vector<string> result;     // 두 명단에 모두 있는 사람

	cin >> n >> m;

	for (int i = 0; i < n; i++) {
		string name;
		cin >> name;
		mp[name] = 1;
	}

	for (int i = 0; i < m; i++) {
		string name;
		cin >> name;
		if (mp.count(name)) {          // 듣도 못한 명단에 있으면
			result.push_back(name);
		}
	}

	sort(result.begin(), result.end());

	cout << result.size() << endl;
	for (auto& s : result) {
		cout << s << endl;
	}
	return 0;
}