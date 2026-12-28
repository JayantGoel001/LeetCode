#define ll long long int
class Solution {
public:
    int findReverse(ll x) {
        ll rev = 0ll;
        while(x) {
            rev = rev * 10ll + x % 10;
            x/=10;
        }

        return rev;
    }
    bool isPalindrome(int x) {
        return x >= 0 && findReverse((ll)x) == x;
    }
};