class Solution {
public:
    double myPow(long double x, int n) {
    long double ans=1;
    long long N=n;
    if(x==0) return 0;
    if(N==0) return 1;
    if(x==1) return 1;
    if(N==1) return x;
    if(N==-1) return 1.0/x;
    if(x==-1){
        if(N%2==0){
            return 1;
        }
        else{
            return -1;
        }
    }
    if(N<0){
        x=1/x;
        N=-N;
    }
    while(N>0){
        if(N%2==0){
            x=x*x;
            N=N/2;
        }
        else{
            ans=ans*x;
            N--;
        }
    }
    return (double)ans;
    }
};