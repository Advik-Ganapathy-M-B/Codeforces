#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--){
        long long n,x,y;
        cin>>n>>x>>y;
        long long first=n/x;
        long long second=n/y;
        long long common=n/(lcm(x,y));
        first-=common;
        second-=common;
        long long firstscore=0;
        long long secondscore=0;
        secondscore=(second*(second+1))/2;
        long long fromend=n-first;
        firstscore=(n*(n+1))/2 - (fromend*(fromend+1))/2;
        cout<<firstscore-secondscore<<"\n";
    }}
