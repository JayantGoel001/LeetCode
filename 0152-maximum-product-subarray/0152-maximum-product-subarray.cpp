class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = INT_MIN;
        int pro = 1;

        for(auto it : nums) {
            pro *= it;

            maxi = max(maxi, pro);
            if(pro == 0){
                pro = 1;
            }
        }

        pro = 1;
        for(int i=nums.size()-1;i>=0;i--) {
            pro *= nums[i];

            maxi = max(maxi, pro);
            if(pro == 0){
                pro = 1;
            }
        }

        return maxi;
    }
};