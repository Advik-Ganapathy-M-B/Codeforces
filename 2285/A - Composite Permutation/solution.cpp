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
        int even=(n%2==0)? n : n-1;
        int odd=(n%2==0)? n-1: n;
        if(n==1 || n==2 || n==3){
            cout<<"-1"<<"
";
            continue;
        }
        else{
            for(int i=1;i<=n;i++){
                if(i==n-1 && n%2==1){
                        cout<<1<<" ";
                        cout<<odd;
                        break;
                        
                    }
                if(i%2==0){
                    cout<<odd<<" ";
                    odd-=2;
                }
                else{
                        cout<<even<<" ";
                        even-=2;
                    }
            }
            
        }
        cout<<"
";
    }}