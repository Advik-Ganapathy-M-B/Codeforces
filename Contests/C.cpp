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
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int slope=0;
        int count=0;
        int flag1=0;
        if(n==1){
            cout<<"1"<<"\n";
        }
        else{
            int prevslope=0;
            for(int i=0;i<n-1;i++){
                slope=a[i]-a[i+1];
                if(slope==0 || (prevslope==-1 && slope==1)){
                    count++;
                }
                else if(slope!=1 && slope!=-1){
                    flag1=1;
                    break;
                }
                prevslope=slope;
                
            }
            if(flag1==1){
                cout<<-1<<"\n";
            }
            else{
                cout<<count+1<<"\n";
            }
        }
    }}
