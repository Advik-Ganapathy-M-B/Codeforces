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
        string s;
        cin>>s;
        int streak=0;
        int dots=0;
        int maxstreak=0;
        for(int i=0;i<n;i++){
            if(s[i]=='.'){
                streak++;
                dots++;
            }
            else{
                if(streak>maxstreak){
                    maxstreak=streak;
                }
                streak=0;
            }
        }
        if(maxstreak>=3 || streak>=3){
            cout<<"2"<<"\n";
        }
        else{
            cout<<dots<<"\n";
        }
    }
}