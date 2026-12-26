#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--){
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int hour=0;
        int alarm=a;
        int count=0;
        while(true){
            if(hour==alarm){
                if(hour<=r && hour>=l){
                alarm=r+1;
            }
            else{
                alarm+=d;
                count++;
            }
        }
            if(count==k){
                break;
            }
            hour++;
        }
        cout<<hour<<"\n";
    }}
