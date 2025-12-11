#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }

        int ans = 0;
        int mx = a[0];

        for(int i = 1; i < n; i++){
            if(a[i] < mx){
                ans++;   
            }
            mx = max(mx, a[i]);
        }

        cout << ans << "\n";
    }

    return 0;
}
