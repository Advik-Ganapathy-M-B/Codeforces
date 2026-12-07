#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector <long long> a(n,0);
        vector <long long> b(n,0);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long mn = a[0];
        long long mx = a[0];
        long long ans = a[0];
        for(int i=1; i<n; i++){
            ans = max(ans,a[i]+max(abs(mn),abs(mx)));
            mn =min(a[i],2*mn+a[i]);
            mx =max(a[i],2*mx+a[i]);
        }
        cout<<ans<<"\n";
    }
}   
