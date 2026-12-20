//Problem link: https://codeforces.com/problemset/problem/2145/A
//@CodeByNahid
#include<bits/stdc++.h>
using namespace std;

void solve(){
  int n; cin>>n;
  cout <<(ceil(double(n)/3)*3)-n<< endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
