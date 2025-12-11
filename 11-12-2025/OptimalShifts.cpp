#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        vector<int> ones; 
        for (int i = 0; i < n; i++) {
            if (s[i] == '1') ones.push_back(i);
        }
        int m = ones.size();
        int ans = 0;
        for (int i = 0; i < m - 1; i++) {
            int left = ones[i];
            int right = ones[i + 1];
            int length = right - left - 1;
            if (length > 0) {
                ans = max(ans, (length + 1) / 2);
            }
        }
        int circle = (n - ones.back() - 1) + ones.front();
        if (circle > 0) {
            ans = max(ans, (circle + 1) / 2);
        }
        cout << ans << "\n";
    }
    return 0;
}
