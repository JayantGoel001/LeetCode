class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) {
            return false;
        }

        vector<int> suf(n + 1, -1);
        suf[n] = m;
        int j = m - 1;
        for (int i = n - 1; i >= 1; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }
            if (j < 0) {
                break;
            }
            suf[i] = j;
            j--;
        }

        int pre = -1;
        for (int i = 0; i < n; i++) {
            if (suf[i + 1] - pre >= 2) {
                return true;
            }
            pre++;
            while (pre < m && t[pre] != s[i]) {
                pre++;
            }
            if (pre >= m) {
                break;
            }
        }

        return false;
    }
};