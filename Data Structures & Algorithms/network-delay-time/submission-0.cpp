class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,vector<pair<int,int>>>edges;
        for(auto it: times) edges[it[0]].emplace_back(it[1],it[2]);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>minH;
        minH.push({0,k});

        set<int>vis;
        int t=0;
        while(!minH.empty()){
            auto curr = minH.top();
            minH.pop();
            int w1= curr.first, n1= curr.second;
            if(vis.count(n1))continue;
            vis.insert(n1);
            t=w1;

            if(edges.count(n1)){
                for(auto it : edges[n1]){
                    int n2 = it.first, w2 = it.second;
                    if(!vis.count(n2))minH.push({w1+w2,n2});
                }
            }
        }
        return vis.size()==n ? t : -1;
    }
};
