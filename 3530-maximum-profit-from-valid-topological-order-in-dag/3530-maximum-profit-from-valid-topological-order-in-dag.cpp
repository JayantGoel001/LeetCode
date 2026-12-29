class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n);
        for (const auto& e : edges) {
            pre[e[1]] |= 1 << e[0];
        }

        vector<int> f(1 << n, -1);
        f[0] = 0;
        for (int s = 0; s < (1 << n); ++s) {
            if (f[s] == -1) {
                continue;
            }
            int pos = __builtin_popcount(s) + 1;
            for (int v = 0; v < n; ++v) {
                if (((s >> v) & 1) || (s & pre[v]) != pre[v]) {
                    continue;
                }
                int t = s | (1 << v);
                f[t] = max(f[t], f[s] + pos * score[v]);
            }
        }
        return f.back();
    }
};