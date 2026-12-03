#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int n;
    cin >> n;
    vector<int> x(n,0);
    for(int i=0;i<n;i++){
        cin>>x[i];
    }
    vector<int> freq(100001, 0);
    for(int i=0;i<n;i++){
        freq[x[i]]++;
    }
    int q;
    cin>>q;
    for(int i=1;i<=100000;i++){
        freq[i]+=freq[i-1];
    }
    while(q--){
        int m;
        cin>>m;
        cout<<freq[min(m, 100000)] << "\n";
    }
}
