class Solution {
public:
    using ll=long long;
    ll f(ll mid,ll a,ll b,ll c,ll ab,ll ac,ll bc,ll abc){
        return mid/a + mid/b + mid/c - mid/ab - mid/ac - mid/bc + mid/abc;
    }
    long long gcd(long long a, long long b) {
        if (b == 0)
            return a;
        return gcd(b, a % b);
    }
    long long lcm(long long a, long long b) {
        if (a == 0 || b == 0) return 0;
        return (a / gcd(a, b)) * b;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab=lcm((ll)a,(ll)b);
        ll ac=lcm((ll)a,(ll)c);
        ll bc=lcm((ll)b,(ll)c);
        ll abc=lcm(ab,(ll)c);
        ll l=1;
        ll h=n*min({a,b,c});
        while(l<h){
            ll mid=l+(h-l)/2;
            if(f(mid,a,b,c,ab,ac,bc,abc)<n){
                l=mid+1;
            }
            else{
                h=mid;
            }
        }
        return (int)l;
    }
};