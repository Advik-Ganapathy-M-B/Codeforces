#include <bits/stdc++.h>
using namespace std;
int isPalindrome(vector <int> &a,int start, int end){
    while(start<end){
        if(a[start]!=a[end]){
            return 0;
        }
        start++;
        end--;
    }
    return 1;
}
int expandAndGetMex(vector<int>& a, int l, int r, int n) {
    int size=a.size();
    vector<bool> seen(n + 1, false);
    for(int i=l;i<=r;i++){
        seen[a[i]]=1;
    }
    l--;
    r++;
    while(l>=0 && r<size && a[l]==a[r]){
        seen[a[l]]=1;
        l--;
        r++;
    }
    for(int i=0;i<=n;i++){
        if(!seen[i] &&  i>0){
            return i;
        }
    }
    return 0;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int size=n*2;
        vector <int> a(size,0);
        int p=n-1;
        int start=0;
        int end=0;
        int flag=0;
        int ans=1;
        for(int i=0;i<size;i++){
            cin>>a[i];
            if(a[i]==0 && flag==0){
                start=i;
                flag=1;
            }
            else if(a[i]==0 && flag==1){
                end=i;
            }
        }
        ans = max(ans,expandAndGetMex(a,start,start,n));
        ans = max(ans, expandAndGetMex(a, end, end, n));
        if (isPalindrome(a, start, end)) {
            ans = max(ans, expandAndGetMex(a, start, end, n));
        }
        cout<<ans<<"
";
    }
}