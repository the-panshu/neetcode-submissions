class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        vector<int>res;
        for(int it: queries){
            int curr=-1;
            for(auto in: intervals){
                int l=in[0];
                int r=in[1];
                if(l<=it && r>=it){
                    if(curr==-1 || (r-l+1)<curr) curr=r-l+1;
                }
            }
            res.push_back(curr);
        }
        return res;
    }
};
