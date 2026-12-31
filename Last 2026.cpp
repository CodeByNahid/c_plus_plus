//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,m;
   cin>>n>>m;
        if(n==1&&m==1)cout<<"1";
        else cout<<m-n;       
        cout<<'\n';
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
