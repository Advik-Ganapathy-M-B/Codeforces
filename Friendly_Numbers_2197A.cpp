#include <stdio.h>
int digits(int n){
    int sum=0;
    while(n>0){
        sum+=n%10;
        n=n/10;
    }
    return (sum);
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        long long x;
        scanf("%lld",&x);
        int count=0;
        for(int i=x;i<=x+90;i++){
            if(i-digits(i)==x){
                count++;
            }
        }
        printf("%d \n",count);
    }

}
