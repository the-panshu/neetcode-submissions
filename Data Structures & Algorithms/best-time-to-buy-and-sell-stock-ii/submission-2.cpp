class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=prices[0];
        int profit=0;

        for(int i=0 ; i<prices.size(); i++){
            if(prices[i]<buy) buy=prices[i];
            else {
                profit += prices[i] - buy;
                buy = prices[i];
            }
        }
        return profit;
    }
};

//Simplest
// class Solution {
// public:
//     int maxProfit(vector<int>& prices) {
//         int profit = 0;
//         for (int i = 1; i < prices.size(); i++) {
//             if (prices[i] > prices[i - 1]) {
//                 profit += (prices[i] - prices[i - 1]);
//             }
//         }
//         return profit;
//     }
// };