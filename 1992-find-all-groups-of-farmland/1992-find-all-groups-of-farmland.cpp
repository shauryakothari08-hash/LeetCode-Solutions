class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) { 
        vector<vector<int>>ans;
        int m=land.size();
        int n=land[0].size();
        int i=0;
        while(i<m){
            int j=0;
            while(j<n){
                if(land[i][j]==1 &&(i==0 ||land[i-1][j]==0)&&(j==0||land[i][j-1]==0)){
                    int r=i;
                    int c=j;
                    while(r+1<m && land[r+1][j]==1){
                        r++;
                    }
                    while(c+1<n && land[i][c+1]==1){
                        c++;
                    }
                    ans.push_back({i,j,r,c});
                }
                j++;
            }
            i++;
        }
        return ans;
    }
};