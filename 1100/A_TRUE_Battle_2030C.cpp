#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    string s;
    int n;
    while(t--){
        cin>>n;
        cin>>s;
        if(s[0]=='1' || s[n-1]=='1'){
            cout<<"YES"<<"\n";
            continue;
        }
        else{
            int flag=0;
            for(int i=0;i<n-1;i++){
                if(s[i]=='1' && s[i+1]=='1'){
                    flag=1;
                    break;
                }
            }
            if(flag==1){
                cout<<"YES"<<"\n";
            }
            else{
            cout<<"NO"<<"\n";
        }
    }
}}
