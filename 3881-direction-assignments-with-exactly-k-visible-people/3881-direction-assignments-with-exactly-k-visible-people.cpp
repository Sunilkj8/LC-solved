class Solution {
public:
    const static long long MOD = 1e9 + 7;
    long long binExp(long long base, long long power) {
        long long ans = 1;
        base=base%MOD;
        while (power > 0) {
           if(power%2==1){ans=(ans*base)%MOD;}
            
             base=(base*base)%MOD;
             power/=2;
           
        }

        return ans;
    }

    long long nCr(long long n, long long r) {
        long long a = 1;
        long long b = 1;
        for (long long i = n; i >= (n - r) + 1; i--) {
            a =(a*i)%MOD;
        }
        for (long long i = 1; i <= r; i++) {
            b =(b*i)%MOD;
        }

        return (a*(binExp(b,MOD-2)%MOD))%MOD;
    }

    int countVisiblePeople(int n, int pos, int k) {
       
        return  (2*nCr(n - 1, k))%MOD;
    }
};