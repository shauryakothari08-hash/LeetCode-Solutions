class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int dominant=0;
        if(nums.size()==1){
            return 1;
        }
        for(int i=0;i<nums.size();i++){
            if(i==0 && nums[i]>=nums[i+1])
            {
                dominant++;
            }
            else if(i==nums.size()-1 &&nums[i]>=nums[i-1]){
                dominant++;
            }
            else if(i > 0 && i < nums.size()-1 && 2LL * nums[i] >=1LL * nums[i-1] + nums[i+1]) {
                dominant++;
            }
        }
        return dominant;
    }
};