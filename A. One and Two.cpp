//Problem Link: https://codeforces.com/contest/1788/problem/A
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n; cin>>n;
  vector<int>v(n);
  for(int &i:v) cin>>i;
  for (int i = 0; i < n - 1; i++) {
        if (count(v.begin(), v.begin() + 1 + i, 2) == count(v.begin() + 1 + i, v.end(), 2)) { 
            cout << i + 1 << '\n'; 
            return;
        }
    }
  cout<<-1<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
