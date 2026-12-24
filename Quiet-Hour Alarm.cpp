//Problem Link: https://codeforces.com/contest/2305/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int a,b,l,r,k; cin>>a>>b>>l>>r>>k;
  while(k!=0){
      if(a>=l && a<=r){
          k--;
          a=r+1;
          if(k==0){break;}
          a+=b;
          
      }
      else {
          k--;
          if(k==0) break;
          a+=b;
          
           
          
      }
  }
  cout<<a<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
