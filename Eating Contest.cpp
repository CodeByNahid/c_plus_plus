//Problem Link: https://codeforces.com/contest/2301/problem/B
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n, m, x, y;
        cin >> n >> m >> x >> y;

      
            cout<<((x == 1 || x == n || y == 1 || y == m)
            || ((n * m - 5) % 2 == 1)?"Alice":"Bob")<<endl;

}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
