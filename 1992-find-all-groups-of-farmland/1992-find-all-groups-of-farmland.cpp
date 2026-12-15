class Solution {
public:
// 0 1
// 1 0
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>v;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    if((j-1>=0 and land[i][j-1]!=0) or (i-1>=0 and land[i-1][j]!=0))continue;
                    int l=j,r=j;
                    while(l<m and land[i][l]!=0)l++;
                    l--;
                    r=i;
                    while(r<n and land[r][l]!=0)r++;
                    r--;
                    v.push_back({i,j,r,l});
                }
            }
        }
        return v;
    }
};