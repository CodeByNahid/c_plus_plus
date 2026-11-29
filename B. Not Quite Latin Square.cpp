//Problem Link: https://codeforces.com/contest/1915/problem/B
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n=9;
  vector<char>v(n);
  for(char &i:v) cin>>i;
  int a=count(v.begin(), v.end(),'A');
  int b=count(v.begin(), v.end(),'B');
  int c=count(v.begin(), v.end(),'C');
 
  if(a<b && a<c){
      cout<<"A"<<endl;
      return;
  }
  if(b<a && b<c){
      cout<<"B"<<endl;
  }
  else cout<<"C"<<endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
