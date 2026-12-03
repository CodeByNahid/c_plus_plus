//Problem Link: https://codeforces.com/contest/1761/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n,a,b; cin>>n>>a>>b;
  cout<<(a+b+2<=n || a==b && b==n?"Yes":"No")<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
