//Problem Link: https://codeforces.com/contest/1644/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  string s; cin>>s;
  map<char,bool>mp;
  for(char i: s){
      if(i>='A' && i<='R'){
          if(!mp[tolower(i)]){
              cout<<"NO"<<endl; return;
          }
      }
      mp[i]=1;
  }
  cout<<"YES"<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
