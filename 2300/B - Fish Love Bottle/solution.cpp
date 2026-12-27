#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        long long n,m,l1,l2,r1,r2;
        cin>>n>>m>>l1>>r1>>l2>>r2;
        n-=l1;
        n--;
        if(n<0){
            cout<<"Cat"<<"
";
            continue;
        }
        m+=l1;
        m-=l2;
        m--;
        if(m<0){
            cout<<"Fish"<<"
";
            continue;
        }
        if(l1>l2){
            cout<<"Cat"<<"
";
        }
        else if(l2>l1){
            cout<<"Fish"<<"
";
        }
        else{
            if(n>m){
                cout<<"Fish"<<"
";
            }
            else{
                cout<<"Cat"<<"
";
            }
        }
        }}