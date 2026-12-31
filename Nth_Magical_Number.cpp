// https://leetcode.com/problems/nth-magical-number/

class Solution {
public:
    long long mod = 1000000007;
    int nthMagicalNumber(int n, int a, int b) {
        long long l=1, r = 1000000000000000, mid;
        while(l<r){
            mid=l+(r-l)/2;
            long long x=f(mid, a, b);          
            if(x<n)
                l = mid + 1;
            else 
                r = mid;
        }
        return l%mod;
    }
    long long f(long long x, long long a, long long b){
        // cout << x << ' ' << a << ' ' << x/a << ' ' << b << ' ' << x/b << ' ' << usj(a,b)<<' ' << ' ' << x/usj(a,b) << ' ' << ((x / a) + (x / b) - (x / usj(a, b)) % mod) << endl;
        return (x / a) + (x / b) - (x / usj(a, b));
    }
    long long usj(long long a, long long b){
        return a / usg(max(a, b), min(a,b)) * b;
    }
    long long usg(long long a, long long b){
        long long rem = a%b;
        if(rem == 0)
            return b;
        return usg(b, rem);
    }
};
