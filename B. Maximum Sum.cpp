//Problem Link: https://codeforces.com/contest/1832/problem/B
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
void solve(){
 int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    i64 ans = -1E18;
    vector<i64> s(n + 1);
    for (int i = 0; i < n; i++) {
        s[i + 1] = s[i] + a[i];
    }
    for (int i = 0; i <= k; i++) {
        ans = max(ans, s[n - (k - i)] - s[2 * i]);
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
