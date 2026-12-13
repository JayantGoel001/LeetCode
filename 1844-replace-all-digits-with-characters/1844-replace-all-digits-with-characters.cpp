class Solution {
public:
    string replaceDigits(string s) {
        string str = "";
        int size = s.size();
        for (int i = 1; i < size; i += 2) {
            str += s[i - 1];
            str += s[i - 1] + (s[i] - '0');
        }
        if (size % 2) {
            str += s[size - 1];
        }
        return str;
    }
};