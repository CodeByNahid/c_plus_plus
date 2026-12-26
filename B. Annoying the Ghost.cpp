//Problem Link: https://codeforces.com/contest/2237/problem/B
//@CodeByNahid
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;cin>>n;
        vector<int>a(n),b(n);
        for(int i=0;i<n;i++)cin>>a[i];
        for(int i=0;i<n;i++)cin>>b[i];
        int res=0,flag=1;
        for(int i=0;i<n;i++){
            bool ok=false;
            for(int j=i;j<n;j++){
                if(a[j]<=b[i]){
                    ok=true;
                    for(int k=j-1;k>=i;k--){
                        res++;
                        swap(a[k],a[k+1]);
                    }
                    break;
                }
            }
            if(!ok){
                flag=0;
                break;
            }
        }
        if(flag)         
            cout<<res<<endl;
        else 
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
