//Problem Link: https://codeforces.com/contest/124/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n,a,b; cin>>n>>a>>b;
  n-=a;
  if(n==b) cout<<n<<endl;
  else if (n>b) cout<<b+1<<endl;
  else cout<<n<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t=1; while (t--) {
        solve();
    }
return 0;
}
