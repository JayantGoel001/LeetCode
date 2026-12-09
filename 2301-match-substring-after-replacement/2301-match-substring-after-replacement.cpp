class Solution {
    static int id(char c) {
        if ('0' <= c && c <= '9') {
            return c - '0';
        }
        if ('A' <= c && c <= 'Z') {
            return c - 'A' + 10;
        }
        return c - 'a' + 36;
    }

public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        vector<long long> allowed(62);
        for (int i = 0; i < 62; i++) {
            allowed[i] = (long long)1 << i;
        }
        for (const auto& p : mappings) {
            allowed[id(p[0])] |= (long long)1 << id(p[1]);
        }
        for (int i = 0; i < n - m + 1; i++) {
            for (int j = 0; j < m; j++) {
                if (!(allowed[id(sub[j])] & ((long long)1 << id(s[i + j])))) {
                    break;
                }
                if (j == m - 1) {
                    return true;
                }
            }
        }
        return false;
    }
};