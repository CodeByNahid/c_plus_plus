//Problem Link: https://codeforces.com/contest/1537/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n; cin>>n;
  vector<int>v(n);
  for(int &i:v) cin>>i;
  int sum=accumulate(v.begin(), v.end(), 0);
  if(n==sum){cout<<0<<endl; return;}
    cout<<(sum<n?1:sum-n)<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
