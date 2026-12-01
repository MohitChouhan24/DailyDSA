using ll = long long;
class Solution {
public:


    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm(1LL*a,b),bc=lcm(1LL*b,c),ac=lcm(1LL*a,c),abc=lcm(ab,c);
        auto freq=[&](ll x){
            return x/a+x/b+x/c-x/ab-x/bc-x/ac+x/abc;
        };
        int low = 0;
        int high = min(1ll*min({a,b,c})*n,2000000000LL);
        while(low<high){
            int mid =  low+(high-low)/2;
            freq(mid) >= n ? high=mid : low=mid+1;
        }
        return low;
    }
};