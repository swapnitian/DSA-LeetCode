class Solution {
public:
    int minRange(int a, int b, int c) {
        int ans = max(a, max(b, c)) - min(a, min(b, c));
        // for case 1 c -> a + b;
        ans = min(ans, a+b - min(a, b));
        // for case 2 a -> b + c;
        ans = min(ans, b+c - min(b, c)); 
        // for b -> a + c;
        ans = min(ans, a+c - min(a, c));

        return ans; 
    }
};