class Solution {
using ll = long long;
long long mod = 1e9 + 7;
ll modPow(ll a, ll b) {
    ll res = 1;
    a %= mod;

    while (b){
        if (b & 1)
            res = (res * a) % mod;

        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}
public:
    int countValidStrings(int n, int k) {
        long long val1 = modPow(26, k);
        long long val2 = modPow(25, n-k);
        return (val1%mod*val2%mod);
    }
};