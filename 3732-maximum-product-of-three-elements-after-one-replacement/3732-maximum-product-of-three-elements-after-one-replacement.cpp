class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi = 0;
        long long secondMax = 0;
        for(int i = 0; i < nums.size(); i++) {
            long long val = abs((long long)nums[i]);
            if(val > maxi) {
                secondMax = maxi;
                maxi = val;
            }
            else if(val > secondMax) {
                secondMax = val;
            }
        }
        return maxi * secondMax * 100000LL;
    }
};