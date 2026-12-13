// The bitwise expression n & (n-1) clears the rightmost set bit
// Sets the rightmost 1-bit to 0
class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;
        while(n){
            n = n&(n-1);
            count++;
        }
        return count;
    }
};

//Easy Peasy
// class Solution {
// public:
//     int hammingWeight(uint32_t n) {
//         int count=0;
//         while(n!=0){
//             count+=n%2;
//             n=n/2;
//         }
//         return count;
//     }
// };