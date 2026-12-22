class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(char ch:s){
            mp[ch]++;
        }
        vector<int>v;
        for (auto it : mp) {
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());
        int ans=0;
        while(v.size()>k){
            ans+=v[0];
            v.erase(v.begin());
        }
        return ans;
    }
};