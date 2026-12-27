//Problem Link: https://codeforces.com/contest/2305/problem/B
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,m;
 cin >> n >> m;
        vector<string> a(n);
        for (auto& s : a)
            cin >> s;
        sort(a.begin(), a.end());
        //for(auto i: a) cout<<i<<endl;
        bool ok = true;
        for (int i = 1; i < n; ++i)
            for (int j = 0; j < m; ++j)
                ok &= a[i - 1][j] <= a[i][j];
        cout << (ok ? "YES" : "NO") << endl;
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
