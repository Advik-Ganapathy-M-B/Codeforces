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
        vector <long long> a(n,0);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int i=1;
        long long k=0;
        long long first=0;
        int flag3=0;
        long long second=0;
        int j=1;
        while(true){
            k=pow(2,j);
            if(k>pow(10,18)){
                break;
            }
            first = -1;
            second = -1;
            flag3 = 0;

            for(int i = 0; i < n; i++){
                long long rem = a[i]%k;
                if(first==-1) {
                    first=rem;
                }
                else if(rem==first||rem==second) {
                    continue;
                }
                else if(second==-1) {
                    second = rem;
                }
                else {
                    flag3=1;
                    break;
                }
            }
            if(first!=-1 && second!=-1 && flag3==0){
                break;
            }
            j++;
        }
        cout<<k<<"\n";
    }
}
