class Solution {
public:
    double calculate(double x, long long n){
        if(n==1) return x;
        if(n==0) return 1;
        double ans=calculate(x, n/2);
        if(n%2==0) return ans*ans;
        else return ans*ans*x;
    }
    double myPow(double x, int n) {
        long long N=n;
        double ans = calculate(x, abs(N));
        if(n<0) return 1/ans;
        return ans;
    }
};