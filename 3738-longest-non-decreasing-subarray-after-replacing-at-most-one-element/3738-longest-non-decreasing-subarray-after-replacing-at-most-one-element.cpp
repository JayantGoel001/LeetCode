class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 1, pre = 0;
        int l = 0;
        while (l < n) {
            int r = l;
            while (r + 1 < n && nums[r] <= nums[r + 1]) {
                ++r;
            }
            int len = r - l + 1;
            ans = max(ans, min(n, len + 1));
            if (l > 0 && (pre == 1 || len == 1 || nums[l - 2] <= nums[l] ||
                          nums[l - 1] <= nums[l + 1])) {
                ans = max(ans, pre + len);
            }
            pre = len;
            l = r + 1;
        }
        return ans;
    }
};