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
        int size=(n*(n-1))/2;
        vector <long long> b(size,0);
        for(int i=0;i<size;i++){
            cin>>b[i];
        }
        sort(b.begin(),b.end());
        int idx=0;
        for (int i=0; i<n-1;i++) {
            cout<<b[idx]<<" ";
            idx+=(n-i -1);
        }
        cout << 1000000000 << "\n";
            }
    }