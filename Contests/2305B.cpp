#include <bits/stdc++.h>
using namespace std;
int counter(string s,int m){
    int count=0;
    for(int i=0;i<m;i++){
        if(s[i]=='#'){
            count++;
        }
    }
    return count;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector <string> a(n,"");
        vector <int> b(n,0);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(n==1)
        {
            cout<<"YES"<<"\n";
            continue;
        }
        else{
            for(int i=0;i<n;i++){
                b[i]=counter(a[i],m);
            }
            vector <string> c(n,"");
            for(int i=n-1;i>=0;i--){
                c[i]=a[(max_element(b.begin(),b.end()))-b.begin()];
                b[(max_element(b.begin(),b.end()))-b.begin()]=-1;
            }
            int flag=0;
            for(int i=n-2;i>=0;i--){
                for(int j=0;j<m;j++){
                    if(c[i][j]=='#'){
                        if(c[i+1][j]!='#'){
                            flag=1;
                        }
                    }
                }
            }
            if(flag==0){
                cout<<"YES"<<"\n";
            }
            else{
                cout<<"NO"<<"\n";
            }
        }

    }}
