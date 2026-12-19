#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector <int> a(n,0);
        vector <int> b(n+1,0);
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(i>0){
                b[i]=a[i]-a[i-1];
            }
            else{
                b[i]=a[i];
            }
        }
        b[n]=(x-a[n-1])*2;
        int max=*(max_element(b.begin(),b.end()));
        cout<<max<<"\n";
    }}
