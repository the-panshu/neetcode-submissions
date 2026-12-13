class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>indegree(n+1,0);
        vector<vector<int>>adj(n+1);
        for(auto it : edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
            indegree[it[0]]++;
            indegree[it[1]]++;
        }
        queue<int>q;
        for(int i=1; i<=n ; i++) if(indegree[i]==1)q.push(i);
        while(!q.empty()){
            int node=q.front(); q.pop();
            indegree[node]--;
            for(auto it : adj[node]){
                indegree[it]--;
                if(indegree[it]==1)q.push(it);
            }
        }
        for(int i=n-1 ; i>=0 ; i--){
            int u=edges[i][0], v=edges[i][1];
            if(indegree[u]==2 && indegree[v]) return {u,v};
        }
        return {};
    }
};
