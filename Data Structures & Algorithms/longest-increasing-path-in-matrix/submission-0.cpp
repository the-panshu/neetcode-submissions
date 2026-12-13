class Solution {
private: 
    int dirs[4][2]={{-1,0},{1,0},{0,-1},{0,1}};
    int dfs(int i, int j, vector<vector<int>>& matrix){
        int n=matrix.size(), m=matrix[0].size();
        int res=1;
        for(auto it : dirs){
            int nr = i + it[0];
            int nc = j + it[1];
            if(nr>=0 && nr<n && nc>=0 && nc<m && matrix[nr][nc]>matrix[i][j]){
                res = max(res, 1 + dfs(nr,nc,matrix));
            }
        }
        return res;
    }
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        int maxi=0;

        for(int i=0 ; i<n ; i++){
            for(int j=0 ; j<m ; j++){
                maxi=max(maxi,dfs(i,j,matrix));
            }
        }
        return maxi;
    }
};
