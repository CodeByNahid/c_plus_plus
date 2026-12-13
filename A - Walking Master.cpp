
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
 int a, b, c, d;
    std::cin >> a >> b >> c >> d;
    
    a -= b;
    c -= d;
    
    if (a < c || b > d) {
        std::cout << -1 << "\n";
        return;
    }
    
    int ans = (a - c) + (d - b);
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
