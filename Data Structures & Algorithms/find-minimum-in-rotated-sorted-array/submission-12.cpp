class Solution {
public:
    //Answer is gonna lie in Unsorted Part
    int findMin(vector<int>& nums) {
        int low = 0, high = nums.size() - 1;
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] > nums[high]) { //Unsorted
                low = mid + 1;
            } else {
                high = mid ;
            }
        }
        return nums[low];
    }
};
