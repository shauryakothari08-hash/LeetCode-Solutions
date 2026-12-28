class Solution {
public:
    int maxProduct(vector<int>& nums) {
        /*GREEDY APPROCH
        int max=INT_MIN;
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++){
                if((nums[i]-1)*(nums[j]-1)>max){
                    max=(nums[i]-1)*(nums[j]-1);
                }
            }
        }
        return max;*/
        int max=INT_MIN,maxs=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>max){
                maxs=max;
                max=nums[i];
            }
            else if(nums[i]>maxs){
                maxs=nums[i];
            }
        }
        return (maxs-1)*(max-1);
    }
};