class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> trans;
        int m = operations.size();
        for (int i = m - 1; i >= 0; --i) {
            int x = operations[i][0], y = operations[i][1];
            trans[x] = trans.count(y) ? trans[y] : y;
        }

        for (int& x : nums) {
            if (trans.count(x)) {
                x = trans[x];
            }
        }
        return nums;
    }
};