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
        vector <int> b(n,0);
        vector <int> c(n,0);
        int j=0;
        vector <int> maxima_A(3,0);
        vector <int> max_indA(3,0);
        vector <int> maxima_B(3,0);
        vector <int> max_indB(3,0);
        vector <int> maxima_C(3,0);
        vector <int> max_indC(3,0);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        for(int i=0;i<n;i++){
            cin>>c[i];
        }
        for(int i=0;i<3;i++){
            maxima_A[i]=*(max_element(a.begin(),a.end()));
            max_indA[i]=(max_element(a.begin(),a.end()))-a.begin();
            a[max_indA[i]]=-1;
            maxima_B[i]=*(max_element(b.begin(),b.end()));
            max_indB[i]=(max_element(b.begin(),b.end()))-b.begin();
            b[max_indB[i]]=-1;
            maxima_C[i]=*(max_element(c.begin(),c.end()));
            max_indC[i]=(max_element(c.begin(),c.end()))-c.begin();
            c[max_indC[i]]=-1;
        }
        int ans=0;
        for (int i=0; i<3;i++) {
            for (int j=0; j<3;j++) {
                for (int k=0;k<3;k++) {
                    if(max_indA[i] != max_indB[j] && max_indB[j] != max_indC[k] && max_indA[i] != max_indC[k]) {
                            ans = max(ans, maxima_A[i] + maxima_B[j] + maxima_C[k]);
                        }
                }
            }
        }
        cout<<ans<<"\n";
    }
}
