//Problem Link: https://codeforces.com/contest/1985/problem/D
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){
  ll n,m; cin>>n>>m;
  vector<string>v(n);
  for(string &i:v) cin>>i;
  ll r=0,c=0;
  ll row=0,col=0,colm=0,rowm=0;
  for(ll i=0;i<n;i++){
      for(ll j=0;j<m;j++){
          if(v[i][j]=='#') row++;
      }
      if(row>rowm){
          r=i+1;
          rowm=row;
      }
      row=0;
  }
  for(ll i=0;i<m;i++){
      for(ll j=0;j<n;j++){
          if(v[j][i]=='#') col++;
      }
      if(col>colm){
          c=i+1;
          colm=col;
      }
      col=0;
  }
  cout<<r<<" "<<c<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
