//Problem Link: https://codeforces.com/contest/2301/problem/B
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n; cin>>n;
  vector<int>v(n);
  for(int &i:v) cin>>i;
  int ans=0;
  for(int i=n-1;i>=0;i--){
      for(int j=i-1;j>=0;j--){
          int tem=v[i]-v[j];
          int nu=count(v.begin(), v.begin()+j+1, tem);
          if(nu>=1){
              ans++;
              break;
          }
      }
  }
  cout<<ans<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
