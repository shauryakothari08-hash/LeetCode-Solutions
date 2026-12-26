class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        /*vector<int>ans;
        unordered_map<int,int>mp;
        for(int i=0;i<bulbs.size();i++){
            mp[bulbs[i]]++;
        }
        for(auto it:mp){
            if(it.second%2!=0){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;*/
        vector<int>st(101,0);
        for(int it:bulbs){
            st[it]^=1;
        }
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(st[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};