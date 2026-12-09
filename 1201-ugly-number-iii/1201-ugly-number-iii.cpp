class Solution {
public:
    long long LCM(long long a , long long b){
        return(a / gcd(a,b))*b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = LCM(a,b);
        long long bc = LCM(b,c);
        long long ac = LCM(a,c);

        long long abc = LCM(ab , c);
        long long lo = 1 , hi = 2e9;

        while(lo < hi){
            long long mid = lo + (hi - lo)/2;
            long long cnt = mid/a + mid/b + mid/c -
                            mid/ab - mid/bc - mid/ac+
                            mid/abc;
            if(cnt >= n) hi = mid;
            else lo = mid+1;           
        }
        return lo;
    }
};