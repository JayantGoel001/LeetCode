string s[] = {"Invalid", "Green", "Orange", "Red"};
class Solution {
public:
    string trafficSignal(int x) {
        return s[!x + ((x == 30) << 1) + (((x > 30) & (x < 91)) * 3)];
    }
};