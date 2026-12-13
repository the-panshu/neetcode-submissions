class Solution {
private:
    int dir[4][2]={{1,0},{-1,0},{0,-1},{0,1}};
    void dfs(vector<vector<char>>& grid , int r , int c){
        int n=grid.size() , m=grid[0].size();
        for(int i=0 ; i<4 ; i++){
            int nr = r + dir[i][0];
            int nc = c + dir[i][1];

            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]=='1'){
                grid[nr][nc]='0';
                dfs(grid,nr,nc);
            }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int ans=0;

        for(int i=0 ;i<n ; i++){
            for(int j=0 ; j<m ; j++){
                if(grid[i][j]=='1'){
                    grid[i][j]=='0';
                    dfs(grid,i,j);
                    ans++;
                }
            }
        }
        return ans;
    }
};
