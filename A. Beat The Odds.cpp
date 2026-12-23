//Problem Link: https://codeforces.com/contest/1691/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n; cin>>n;
  vector<int>v(n);
  for(int &i:v) cin>>i;
  int o=0,e=0;
  for(int i:v) {
      if(i%2==0) e++;
      else o++;
  }
  cout<<min(e,o)<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
