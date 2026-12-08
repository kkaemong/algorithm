#include <iostream>
#include <map>
#include <string>
#define endl '\n'
using namespace std;

int m, n;
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	
	map<int, string> mp;      // 번호 → 이름
	map<string, int> mp2;     // 이름 → 번호

	cin >> m >> n;

	for (int i = 0; i < m; i++) {

		string pokemon;

		cin >> pokemon;

		mp[i + 1] = pokemon;
		mp2[pokemon] = i + 1;
		
	}

	for (int i = 0; i < n; i++) {

		string q;
		cin >> q;

		if (isdigit(q[0])) {
			cout << mp[stoi(q)] << endl;    // 번호 → 이름
		}
		else {
			cout << mp2[q] << endl;         // 이름 → 번호
		}
	}

}