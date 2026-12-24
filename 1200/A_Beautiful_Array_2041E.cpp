#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int a,b;
    cin>>a>>b;
    int n=3;
    int k=-1000;
    long long extra=0;
    while(n<1000){
        if(a==b){
            break;
        }
        extra=(a*n)-b;
        extra-=(n/2)*k;
        if(((n-2)-n/2)>0){
            extra-=(b)*((n-2)-n/2);
        }
        if(extra>=b){
            break;
        }
        n+=2;
    }
    if(a==b){
        cout<<1<<"\n";
        cout<<a;
    }
    else{
        
        cout<<n<<"\n";
        for(int i=0;i<n-1;i++){
        if(i<n/2){
            cout<<k<<" ";
        }
        else if(i==n/2){
            cout<<b<<" ";
        }
        else{
            cout<<(b)<<" ";
        }
    }
    cout<<extra;
    }
}
