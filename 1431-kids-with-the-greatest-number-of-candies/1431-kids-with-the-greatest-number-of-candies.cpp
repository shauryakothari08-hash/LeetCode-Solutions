class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool>ans;
        int maxc = *max_element(candies.begin(), candies.end());
        for(int i = 0; i < candies.size(); i++) {
            ans.push_back(candies[i] + extraCandies >= maxc);
        }
        return ans;
    }
};