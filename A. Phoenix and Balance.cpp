//Problem Link: https://codeforces.com/contest/1348/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n;
        std::cin >> n;
        int ans = 0;
        for (int i = 1; i <= n; ++i) {
            if (i == n || i < n / 2) {
                ans += 1 << i;
            } else {
                ans -= 1 << i;
            }
        }
        std::cout << ans << "\n";
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
