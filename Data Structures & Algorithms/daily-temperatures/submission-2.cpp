class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int>res;
        int n=temperatures.size();

        for(int i=0 ; i<n; i++){
            int count=0;
            for(int j=i+1 ; j<n ; j++){
                count++;
                if(temperatures[j]>temperatures[i]){
                    res.push_back(count);
                    break;
                }else if(j==n-1){
                    res.push_back(0);
                }
            }
        }
        while(res.size()!=n){
            res.push_back(0);
        }
        return res;
    }
};
