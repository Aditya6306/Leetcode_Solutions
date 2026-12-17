class Solution {
public:
    long long mod = 1e9+7;
    long long pow(long long x, long long y){
        if(y==1) return x;
        if(y==0) return 1;
        long long ans=pow(x, y/2);
        if(y%2==0){
            long long an=(ans*ans)%mod;
            return an;
        }
        else{
            long long an=(ans*ans)%mod;
            an=(an*x)%mod;
            return an;
        }
    }
    int countGoodNumbers(long long n) {
        long long mulBy5 = n-(n/2);
        long long mulBy4 = n/2;
        long long ans = pow(5, mulBy5);
        long long ans4 = pow(4, mulBy4);
        return (ans*ans4)%mod;
    }
};