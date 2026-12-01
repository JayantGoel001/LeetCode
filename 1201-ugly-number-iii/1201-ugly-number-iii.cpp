class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        // Precompute four LCMs so each evaluation of f(x) takes O(1) time.
        long long lab = lcm((long long)a, (long long)b);
        long long lac = lcm((long long)a, (long long)c);
        long long lbc = lcm((long long)b, (long long)c);
        long long labc = lcm(lab, (long long)c);

        // Inclusion-exclusion: count the ugly numbers in [1, x].
        auto countUgly = [&](long long x) -> long long {
            return x / a + x / b + x / c - x / lab - x / lac - x / lbc +
                   x / labc;
        };

        // Binary search for the smallest x with f(x) >= n, the n-th ugly
        // number.
        long long lo = 1, hi = 2000000000LL;
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            if (countUgly(mid) >= n) {
                hi = mid;
            } else {
                lo = mid + 1;
            }
        }
        return (int)lo;
    }
};