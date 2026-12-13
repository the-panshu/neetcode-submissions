class Solution {
private:
    bool dfs(int node, int parent, unordered_set<int>& vis, vector<vector<int>>& adj){
        if(vis.count(node))return false; //Cycle Detected
        vis.insert(node);
        for(auto it : adj[node]){
            if(it == parent)continue;
            if(!dfs(it,node,vis,adj))return false;
        }
        return true;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(auto it : edges){ //Create Adjacency
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        unordered_set<int>vis; //To Detect Cycle
        if(!dfs(0,-1,vis,adj))return false;
        return vis.size()==n; //All Nodes Are Connected
    }
};
