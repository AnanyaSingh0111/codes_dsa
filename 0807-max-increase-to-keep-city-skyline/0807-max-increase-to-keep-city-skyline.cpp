class Solution {
public:
    int maxIncreaseKeepingSkyline(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<int>rowMax(n);
        vector<int>colMax(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                rowMax[i]=max(grid[i][j],rowMax[i]);
                colMax[j]=max(grid[i][j],colMax[j]);
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int newHeight=min(rowMax[i],colMax[j]);
                ans+=newHeight-grid[i][j];
            }
        }
        return ans;
    }
};