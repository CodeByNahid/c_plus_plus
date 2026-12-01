//Problem Link: https://codeforces.com/contest/1311/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){
  ll a,b; cin>>a>>b;
  if(a==b){
      cout<<0<<endl; return;
  }
  if(a<b){
      cout<<((b-a)%2!=0?1:2)<<endl; return;
  }
  cout<<((a-b)%2==0?1:2)<<endl;
  
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
