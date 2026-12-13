class Solution {
public:
    int reverse(int x) {
        int org = x;
        string s = to_string(x);
        std::reverse(s.begin(), s.end());

        long long res = stoll(s);
        if (org < 0) res*=-1;
        
        if (res < -(1LL << 31) || res > (1LL << 31) - 1) {
            return 0;
        }
        return int(res);
    }
};