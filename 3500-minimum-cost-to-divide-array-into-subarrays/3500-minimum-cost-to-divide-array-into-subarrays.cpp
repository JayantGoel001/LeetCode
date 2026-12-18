class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = (int)nums.size();
        vector<long long> s(n + 1, 0), c(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            s[i + 1] = s[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }

        vector<long long> f(n + 1, 0);
        vector<int> q(n + 1);
        int head = 0, tail = 0;
        q[tail++] = 0;

        for (int i = 1; i <= n; ++i) {
            long long slope = s[i] + k;
            while (tail - head >= 2) {
                int a = q[head], b = q[head + 1];
                if (f[b] - f[a] <= slope * (c[b] - c[a])) {
                    ++head;
                } else {
                    break;
                }
            }

            int j = q[head];
            f[i] = f[j] + s[i] * (c[i] - c[j]) + 1LL * k * (c[n] - c[j]);

            while (tail - head >= 2) {
                int a = q[tail - 2], b = q[tail - 1];
                if ((f[b] - f[a]) * (c[i] - c[b]) >=
                    (f[i] - f[b]) * (c[b] - c[a])) {
                    --tail;
                } else {
                    break;
                }
            }
            q[tail++] = i;
        }
        return f[n];
    }
};