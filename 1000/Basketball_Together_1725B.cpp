#include <bits/stdc++.h>
using namespace std;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int n,d;
    cin>>n>>d;
    vector <int> a(n,0);
    int flag=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int count=n;
    int max;
    int index;
    int win=0;
    sort(a.rbegin(),a.rend());
    int i=0;
    while(count>0){
        max=a[i];
        count-=d/max+1;
        if(count>=0){
            win++;
        }
        i++;
    }
    cout<<win<<"\n";
}