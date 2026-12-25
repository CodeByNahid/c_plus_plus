//Problem Link: https://codeforces.com/contest/1397/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n; cin>>n;
  int k=n;
  map<char,int>mp;
  while(n--){
      string s; cin>>s;
      for(char i:s) mp[i]++;
  }
  for(auto i:mp){
      if(i.second%k!=0){
          cout<<"NO"<<endl; return;
      }
  }
  cout<<"Yes"<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
