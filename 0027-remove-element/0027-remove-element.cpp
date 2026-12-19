class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i=0,j=nums.size()-1;
        while(i<=j){
            if(nums[i]==val){
                if(nums[i]!=nums[j]){
                    swap(nums[i],nums[j]);
                    i++;
                }
                j--;   
            }
            else{
                i++;
            }
        }
        return i;
    }
};