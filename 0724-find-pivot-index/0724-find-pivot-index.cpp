class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int rightcount=0,leftcount=0;
        for(int i=0;i<nums.size();i++){
            rightcount+=nums[i];
        }
        for(int i=0;i<nums.size();i++){
            rightcount-=nums[i];
            if(rightcount==leftcount){
                return i;
            }
            leftcount+=nums[i];
        }
        return -1;
    }
};