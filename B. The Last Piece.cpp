//Problem Link: https://codeforces.com/contest/2304/problem/B
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n; cin>>n;
  vector<int>v(n);
  for(int &i:v) cin>>i;
  int ans=0;
  int maxit=*max_element(v.begin(), v.end());

    if(v[0]==maxit || v[n-1]==maxit) cout<<maxit-1<<endl;
    else cout<<maxit-2<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
