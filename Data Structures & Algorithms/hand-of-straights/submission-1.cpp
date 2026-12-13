class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {

        if(hand.size() % groupSize!=0) return false;
        unordered_map<int, int> count;
        for(int it : hand) count[it]++;

        sort(hand.begin(), hand.end());
        for (int it : hand) {
            if(count[it] > 0){
                for (int i=it; i<it + groupSize; i++) {
                    if(count[i] == 0) return false;
                    count[i]--;
                }
            }
        }
        return true;
    }
};