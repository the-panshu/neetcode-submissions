/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        vector<vector<int>>check;
        for(auto it : intervals){
            check.push_back({it.start , it.end});
        }
        sort(check.begin(),check.end());

        for(int i=1 ; i<check.size(); i++){
            if(check[i][0] < check[i-1][1])return false;
        }
        return true;
    }
};
