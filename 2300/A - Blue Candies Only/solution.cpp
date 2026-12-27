#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    int n;
    long long sum=0;
    while(t--){
        cin>>n;
        string s;
        cin>>s;
        int count=n;
        for(int i=0;i<n;i++){
            if(s[i]=='R'){
                count--;
                i++;
            }
        }
        cout<<count<<"
";
    }}