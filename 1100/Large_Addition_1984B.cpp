#include <bits/stdc++.h>
using namespace std;
int digits(unsigned long long x){
    unsigned long long num=0;
    while(x>0){
        num++;
        x=x/10;
    }
    return num;
}
unsigned long long zeroing(unsigned long long x){
    unsigned long long num=0;
    unsigned long long digits=0;
    while(x>0){
        digits++;
        if(digits>1){
            if(x%10==0){
                return 0;
            }
        }
        x=x/10;
    }
    return 1;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--){
        unsigned long long x;
        cin>>x;
        unsigned long long n1=digits(x);
        unsigned long long half=x/2;
        unsigned long long n2=digits(half);
        if(n1==n2){
            cout<<"NO"<<"\n";
        }
        else{
            if(x%10!=9){
                if(zeroing(x)){
                cout<<"YES"<<"\n";
                }
                else{
                    cout<<"NO"<<"\n";
                }
            }
            else{
                cout<<"NO"<<"\n";
            }
        }
    }
}
