class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int,int>mp;

        for(int i=0 ; i<numbers.size(); i++){
            mp[numbers[i]]=i+1;
        }

        for(int i=0 ; i<numbers.size(); i++){
            int dif=target-numbers[i];
            if(mp.find(dif)!=mp.end())
                return {min(i+1,mp[dif]),max(i+1,mp[dif])};
        }
        return {};
    }
};
