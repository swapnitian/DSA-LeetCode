class Solution {
using ll = long long;
    ll count(ll a, ll b, ll c, ll mid){
        ll lab = lcm(a, b);
        ll lbc = lcm(c, b);
        ll lac = lcm(a, c);
        ll labc = lcm(a, lcm(b ,c));

        ll val = mid/a + mid/b + mid/c - mid/lab - mid/lac - mid/lbc + mid/labc;

        return val;
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ll st = 1; ll end = 2000000000;
        ll ans = -1;

        while(st <= end){
            ll mid = st + (end-st)/2;

            if(count(a*1LL, b*1LL, c*1LL, mid) >= n){
                ans = mid;
                end = mid-1;
            }else{
                st = mid+1;
            }
        }
        return ans;
    }
};