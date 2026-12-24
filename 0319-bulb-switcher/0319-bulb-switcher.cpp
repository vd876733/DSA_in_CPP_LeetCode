class Solution {
public:
    int bulbSwitch(int n) {
        long long lo = 0, hi = 46341;
        while (lo < hi) {
            long long mid = (lo + hi + 1) / 2;
            if (mid * mid <= n) lo = mid;
            else hi = mid - 1;
        }
        return (int) lo;
    }
};