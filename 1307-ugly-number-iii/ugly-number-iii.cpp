class Solution {
public:
    long long solve(long long target,long long a,long long b,long long c){
          long long ab = lcm(a,b);
          long long bc = lcm(b,c);
          long long ca = lcm(c,a);
          long long abc = lcm(a,lcm(b,c));
         return target / a + target / b + target / c - target / ab -
                target / bc - target / ca + target / abc;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 1;
        long long r = 2 * 1e9;
        int ans = 2;
        while(l <= r){
            long long mid = l + (r - l) / 2;
            if(n <= solve(mid,a * 1LL,b * 1LL,c * 1LL)){
                if(mid % a == 0 || mid % b == 0 || mid % c == 0){
                    ans = mid;
                }
                r = mid - 1;
            }
            else{
                l = mid +  1;
            }
        }
        return ans;
    }
};