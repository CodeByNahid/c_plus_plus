//Problem Link: https://codeforces.com/contest/1914/problem/C
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n, k;
    cin >> n >> k;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
       cin >> b[i];
    }
    int ans = 0;
    int sum = 0;
    int maxi = 0;
    for (int i = 0; i < n && i + 1 <= k; i++) {
        sum += a[i];
        maxi =max(maxi, b[i]);
        ans = max(ans, sum + 1 * maxi * (k - i - 1));
    }
    cout << ans << "\n";
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
