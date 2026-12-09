#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--){
        long long a,b,x,y,n;
        long long ans1,ans2;
        cin>>a>>b>>x>>y>>n;
        long long copya,copyb;
        copya=a;
        copyb=b;
        long long cut=min(n,a-x);
        long long remainder=n-cut;
        a=a-cut;
        remainder=min(remainder,b-y);
        b=b-remainder;
        ans1=a*b;
        cut=min(n,copyb-y);
        remainder=n-cut;
        copyb=copyb-cut;
        remainder=min(remainder,copya-x);
        copya=copya-remainder;
        ans2=copya*copyb;
        cout<<(min(ans1,ans2))<<"\n";
    }}
