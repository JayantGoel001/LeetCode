class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int cnt = 1;
        int n = bulbs.size();
        vector<int> ans;
        sort(bulbs.begin(), bulbs.end());
        for (int i = 0; i < n - 1; i++) {
            if (bulbs[i + 1] == bulbs[i]) {
                cnt++;
            } else {
                if (cnt & 1) {
                    ans.push_back(bulbs[i]);
                }
                cnt = 1;
            }
        }
        if (cnt & 1) {
            ans.push_back(bulbs[n - 1]);
        }
        return ans;
    }
};