class Solution {
private:
    void dfs(vector<vector<int>>& adj, vector<bool>& vis, int node){
        vis[node]=true;
        for(auto it: adj[node]){
            if(!vis[it]) dfs(adj,vis,it);
        }
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        vector<bool>vis(n,false);

        for(auto it : edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        
        int res=0;
        for(int i=0 ; i<n ; i++){
            if(!vis[i]){
                dfs(adj,vis,i);
                res++;
            }
        }return res;
    }
};
