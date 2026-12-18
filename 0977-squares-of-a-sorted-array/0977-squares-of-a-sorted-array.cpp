class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums){
        int n=nums.size();
        int left=0,right=n-1;
        vector<int>ans(n);
        while(left<=right){
            int l=nums[left]*nums[left];
            int r=nums[right]*nums[right];
            if(l>r){
                ans[n-1]=l;
                left++;
            }
            else{
                ans[n-1]=r;
                right--;
            }
            n--;
        }
        return ans;
    }
};