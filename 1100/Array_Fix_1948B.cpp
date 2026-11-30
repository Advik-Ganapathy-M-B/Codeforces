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
        vector <int> a(n,0);
        vector <int> b(2*n,-1);
        
        int write=1;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        b[0]=a[n-1];
        int prev;
        for(int i=n-1;i>0;i--){
            prev=b[write-1];
            if(a[i-1]>prev && (a[i-1]/10>0)){
                b[write]=a[i-1]%10;
                write++;
                b[write]=a[i-1]/10;
                write++;
            }
            else{
                b[write]=a[i-1];
                write++;
            }
        }
        int flag=0;
        for(int i=0;i<write-1;i++){
            if(b[i]<b[i+1]){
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
}
