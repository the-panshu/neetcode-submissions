class Solution {
private:
    int findMin(vector<int>& nums) {
        int low = 0, high = nums.size() - 1;
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] > nums[high]) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        return low;
    }
    int binarySearch(vector<int>&nums, int target, int low, int high){
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]==target)return mid;
            else if(nums[mid]>target)high=mid-1;
            else low=mid+1;
        }
        return -1;
    }
public:
    int search(vector<int>& nums, int target) {
        int pivot = findMin(nums);
        int ans1 = binarySearch(nums,target,0,pivot-1);
        int ans2 = binarySearch(nums,target,pivot,nums.size()-1);
        return max(ans1,ans2);
    }
};
