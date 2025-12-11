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
        int f = -1, l = -1, m = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                if (f == -1) f = i;
                else m = max(m, i - l);
                l = i;
            }
        }
        m = max(m, n - l + f);
        cout << m - 1 << '\n';
    }
    return 0;
}