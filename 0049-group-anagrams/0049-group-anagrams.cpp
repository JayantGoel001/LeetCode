class Solution {
public:
    string sortString(string &str) {
        vector<int> v(26, 0);
        for(auto it: str) v[it - 'a']++;
        
        string newStr = "";

        for(int i=0;i<26;i++) {
            while(v[i]--) newStr.push_back(i + 'a');
        }
        return newStr;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for(auto it : strs) mp[sortString(it)].push_back(it);

        vector<vector<string>> v;
        for(auto it : mp) v.push_back(it.second);

        return v;
    }
};