class Solution {
    private:
    void dfs(vector<vector<int>>& grid,int i,int j,int &area){
        int m = grid.size();
        int n = grid[0].size();
        if(i<0||j<0||i>=m||j>=n||grid[i][j]==0){
            return;
        }
        grid[i][j]=0;
        area++;
        dfs(grid,i+1,j,area);
        dfs(grid,i-1,j,area);
        dfs(grid,i,j+1,area);
        dfs(grid,i,j-1,area);

    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    int area =0;
                    dfs(grid,i,j,area);
                    ans = max(ans,area);
                }
            }
        }
        return ans;
    }
};