class Solution {
private:
    int dirs[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
    int dfs(vector<vector<int>>& grid, int r, int c){
        int n=grid.size(), m=grid[0].size();
        int res=1;
        for(auto it : dirs){
            int nr= r+it[0];
            int nc= c+it[1];
            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]==1){
                grid[nr][nc]=0;
                res += dfs(grid,nr,nc);
            }
        }
        return res;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int ans=0;

        for(int i=0 ; i<n ; i++){
            for(int j=0 ; j<m ; j++){
                if(grid[i][j]==1){
                    grid[i][j]=0;
                    int check = dfs(grid,i,j);
                    ans = max(ans, check);
                }
            }
        }
        return ans;
    }
};
