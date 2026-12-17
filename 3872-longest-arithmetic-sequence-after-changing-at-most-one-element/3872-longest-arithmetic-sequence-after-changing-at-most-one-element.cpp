class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        // pre[i][0]: length, pre[i][1]: common difference
        auto pre = make_unique<array<int, 2>[]>(n);
        auto suf = make_unique<array<int, 2>[]>(n);

        pre[0] = {1, 0};
        int ans = 1;

        for (int i = 1; i < n; i++) {
            int d = nums[i] - nums[i - 1];

            if (i > 1 && pre[i - 1][1] == d) {
                pre[i] = {pre[i - 1][0] + 1, d};
            } else {
                pre[i] = {2, d};
            }

            ans = max(ans, pre[i][0]);
        }

        if (ans == n) return n;

        ans++;

        suf[n - 1] = {1, 0};

        for (int i = n - 2; i >= 0; i--) {
            int d = nums[i + 1] - nums[i];

            if (i < n - 2 && suf[i + 1][1] == d) {
                suf[i] = {suf[i + 1][0] + 1, d};
            } else {
                suf[i] = {2, d};
            }
        }

        for (int i = 1; i < n - 1; i++) {
            int d = nums[i + 1] - nums[i - 1];

            if (d % 2 != 0) continue;

            int diff = d / 2;

            if (pre[i - 1][1] == diff) {
                ans = max(ans, pre[i - 1][0] + 2);
            }

            if (suf[i + 1][1] == diff) {
                ans = max(ans, suf[i + 1][0] + 2);
            }

            if (pre[i - 1][1] == diff && suf[i + 1][1] == diff) {
                ans = max(ans, pre[i - 1][0] + suf[i + 1][0] + 1);
            }
        }

        return ans;
    }
};