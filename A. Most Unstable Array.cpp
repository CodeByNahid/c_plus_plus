//Problem Link: https://codeforces.com/contest/1353/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define p(x) cout<<x<<endl
void solve(){
  ll n, m; cin >> n >> m; 
    if(n%2==0){
        if(n==2) p(m);
        else p(2 * m);
    }
    else{
        if(n==1) p(0);
        else p(m * 2);
    }
  
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
