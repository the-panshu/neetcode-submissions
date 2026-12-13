// Jis bhi direction me pani me pani mile wo hamare perimeter ka part hoga 
// (out of bound) - Ka matlab bhi pani hai

class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int rows=grid.size(), cols=grid[0].size();
        vector<vector<bool>>vis(rows,vector<bool>(cols,false));

        int dirs[4][2]={{0,1}, {1,0}, {0,-1}, {-1,0}};
        queue<pair<int,int>>q;

        for(int i=0 ; i<rows; i++){
            for(int j=0 ; j<cols; j++){
                if(grid[i][j]==1){
                    q.push({i, j});
                    vis[i][j]=true;
                    int ans = 0;

                    while(!q.empty()){
                        auto [x,y] = q.front();
                        q.pop();

                        for(auto it : dirs){
                            int nx = x+it[0], ny = y+it[1];
                            //WATER
                            if(nx<0 || ny<0 || nx>=rows || ny>=cols || grid[nx][ny]==0){
                                ans++;
                            }
                            //LAND
                            else{
                                if(!vis[nx][ny]){
                                    vis[nx][ny] = true;
                                    q.push({nx, ny});
                                }
                            }
                        }
                    }
                    return ans;
                }
            }
        }
        return 0;
    }
};