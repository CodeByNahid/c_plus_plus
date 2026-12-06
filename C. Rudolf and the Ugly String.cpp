//Problem Link: https://codeforces.com/contest/1941/problem/C
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

int countSub(const string& s, const string& sub) {
    int count = 0;
    size_t pos = 0;
    while ((pos = s.find(sub, pos)) != string::npos) {
        count++;
        pos += sub.length();
    }
    return count;
}

void solve() {
    int n; 
    cin >> n;
    string s; 
    cin >> s;
    int s1 = countSub(s, "map");
    int s2 = countSub(s, "pie");
    int s3 = countSub(s, "mapie");
    
    cout << (s1 + s2) - s3 << "\n";
}

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t; cin >> t; while (t--) {
        solve();
    }
return 0;
}
