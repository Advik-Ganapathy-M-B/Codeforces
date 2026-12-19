#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector <int> a(n,0);
        vector <int> b(n,0);
        for(int i=0;i<n;i++){
            cin>>a[i];
            b[i]=a[i];
        }
        sort(b.begin(),b.end());
        int flag=0;
        if(k==1){
            for(int i=0;i<n;i++){
                if(a[i]!=b[i]){
                    flag=1;
                }
            }
            if(flag==1){
                cout<<"NO"<<"\n";
            }
            else{
                cout<<"YES"<<"\n";
            }
        }
        else{
            cout<<"YES"<<"\n";
        }

    }
}