class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        const int n = nums.size();
        long long right_sum = 0;
        for (int x : nums) {
            right_sum += x;
        }

        long long left_sum = 0;
        long long min_diff = LLONG_MAX;
        int best_index = 0;

        for (int i = 0; i < n; ++i) {
            left_sum += nums[i];
            right_sum -= nums[i];

            long long left_avg = left_sum / (i + 1);
            long long right_avg = (i == n - 1) ? 0 : right_sum / (n - 1 - i);
            long long diff = std::abs(left_avg - right_avg);

            if (diff < min_diff) {
                min_diff = diff;
                best_index = i;
            }
        }

        return best_index;
    }
};