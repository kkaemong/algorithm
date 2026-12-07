#include <iostream>
#include <string>
#include <map>
#define endl '\n'
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cout.tie(NULL);
    cin.tie(NULL);

    map<string, string> mp;

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        string name, work;
        cin >> name >> work;
        mp[name] = work;          // 마지막 상태로 덮어씀
    }

    // 역순 순회: rbegin ~ rend
    for (auto it = mp.rbegin(); it != mp.rend(); ++it) {
        if (it->second == "enter") {
            cout << it->first << endl;
        }
    }

    return 0;
} 