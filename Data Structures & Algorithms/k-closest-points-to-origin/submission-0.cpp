class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,pair<int,int>>>maxH;

        for(auto& it: points){
            int a=it[0]*it[0]+it[1]*it[1];
            pair<int,int>b={it[0],it[1]};
            maxH.push({a,b});
            if(maxH.size()>k)maxH.pop();
        }
        vector<vector<int>>ans;
        while(!maxH.empty()){
            int a=maxH.top().second.first;
            int b=maxH.top().second.second;
            ans.push_back({a,b});
            maxH.pop();
        }
        return ans;
    }
};
