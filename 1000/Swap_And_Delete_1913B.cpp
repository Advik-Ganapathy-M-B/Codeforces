#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int zero=0;
        int ones=0;
        int i;
        for(i=0;i<s.length();i++){
            if(s[i]=='1'){
                ones++;
            }
            else{
                zero++;
            }
        }
        int t=0;
        for(i=0;i<s.length();i++){
            if(s[i]=='1'){
                if(zero>0){
                    zero--;
                    t++;
                }
                else{
                    break;
                }
            }
            else{
                if(ones>0){
                    ones--;
                    t++;
                }
                else{
                    break;
                }
            }
        }
        cout<<s.length()-t<<"\n";
    }}