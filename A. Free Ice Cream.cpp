//Problem Link: https://codeforces.com/contest/686/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){
  ll n,m; cin>>n>>m;
 ll ice=m,child=0;
 while(n--){
     ll x; char y;
     cin>>y>>x;
     if(y=='+') ice+=x;
     else{
         if(ice>=x){
             ice-=x;
         }
         else child++;
     }
 }
 cout<<ice<<" "<<child<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t=1; while (t--) {
        solve();
    }
return 0;
}
