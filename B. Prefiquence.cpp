//Problem Link: https://codeforces.com/contest/1968/problem/B
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;
#define ll long long 
void solve(){
  ll n,m; cin>>n>>m;
  string s1,s2; cin>>s1>>s2;
  ll j=0;
  for(ll i=0;i<m;i++){
      if(s1[j]==s2[i]){
          j++;
      }
      if(j>=n)break;
  }
  cout<<j<<endl;
  
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
