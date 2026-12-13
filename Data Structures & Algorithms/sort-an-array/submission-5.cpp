// 1. Merge Sort
class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size() - 1);
        return nums;
    }

private:
    void mergeSort(vector<int>& arr, int l, int r) {
        if (l >= r) return;
        int m = (l + r) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }

    void merge(vector<int>& arr, int l, int m, int r) {
        vector<int> temp;
        int i = l, j = m + 1;

        while (i <= m && j <= r) {
            if (arr[i] <= arr[j]) {
                temp.push_back(arr[i++]);
            } else {
                temp.push_back(arr[j++]);
            }
        }

        while (i <= m) temp.push_back(arr[i++]);
        while (j <= r) temp.push_back(arr[j++]);

        for (int i = l; i <= r; i++) {
            arr[i] = temp[i - l];
        }
    }
};



// 2. Quick Sort
// class Solution {
// public:
// int partition(vector<int>& nums, int left, int right) {
//         int mid = (left + right) >> 1;
//         swap(nums[mid], nums[left + 1]);

//         if (nums[left] > nums[right])
//             swap(nums[left], nums[right]);
//         if (nums[left + 1] > nums[right])
//             swap(nums[left + 1], nums[right]);
//         if (nums[left] > nums[left + 1])
//             swap(nums[left], nums[left + 1]);

//         int pivot = nums[left + 1];
//         int i = left + 1;
//         int j = right;

//         while (true) {
//             while (nums[++i] < pivot);
//             while (nums[--j] > pivot);
//             if (i > j) break;
//             swap(nums[i], nums[j]);
//         }

//         nums[left + 1] = nums[j];
//         nums[j] = pivot;
//         return j;
//     }

//     void quickSort(vector<int>& nums, int left, int right) {
//         if (right <= left + 1) {
//             if (right == left + 1 && nums[right] < nums[left])
//                 swap(nums[left], nums[right]);
//             return;
//         }

//         int j = partition(nums, left, right);
//         quickSort(nums, left, j - 1);
//         quickSort(nums, j + 1, right);
//     }

//     vector<int> sortArray(vector<int>& nums) {
//         quickSort(nums, 0, nums.size() - 1);
//         return nums;
//     }
// };



// 3. Selection Sort
// Find the minimum and swap it with the leftmost element
// class Solution {
// public:
//     vector<int> sortArray(vector<int>& nums) {
//         for(int i=0 ; i<nums.size()-1; i++){
//             int idx=i;
//             for(int j=i+1 ; j<nums.size(); j++){
//                 if(nums[j]<nums[idx]){
//                     idx=j;
//                 }
//             }
//             swap(nums[i],nums[idx]);
//         }
//         return nums;
//     }
// };