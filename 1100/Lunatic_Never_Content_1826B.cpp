#include <bits/stdc++.h>
using namespace std;
int my_gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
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
        int flag=0;
        int max=0;
        int x=*(max_element(a.begin(),a.end()));
        int front=0;
        int end=n-1;
        vector<int>b(n,0);
        int count=0;
        while(front<end){
            b[count++]=abs(a[front]-a[end]);
            front++;
            end--;

        }
        int g = 0;
        for (int i = 0; i <count; i++) {
            g = my_gcd(g, b[i]);
        }
    cout<<g<<"\n";
}
}
