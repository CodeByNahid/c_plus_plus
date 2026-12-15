
//Problem Link: https://codeforces.com/contest/1624/problem/B
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
 int a, b, c;
    std::cin >> a >> b >> c;
    
    if (2 * b - a > 0 && (2 * b - a) % c == 0) {
        std::cout << "YES\n";
    } else if (2 * b - c > 0 && (2 * b - c) % a == 0) {
        std::cout << "YES\n";
    } else if ((a + c) % (2 * b) == 0) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
