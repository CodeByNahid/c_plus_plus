//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n; cin>>n;
  
  string s; cin >> s;
    
    multiset<int>st;
    st.insert(s[n - 1]);
 
    for(int i = n - 2; i >= 0; i--){
        if(!st.count(s[i]))st.clear();
        st.insert(s[i]);
    }
 
    cout << st.size() << endl;
 
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
