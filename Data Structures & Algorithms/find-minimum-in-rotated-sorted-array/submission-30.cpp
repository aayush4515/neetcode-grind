class Solution {
public:
    int findMin(vector<int> &nums) {
        
        // calculate mid
        // determine whether mid is in the left sorted array or right sorted array
        // if mid in in left sorted array, search right
        // else, search left
        // if the subarray is not rotated, take the left most as the min of that subarray

        int res {INT_MAX};
        int left {0};
        int right = static_cast<int>(nums.size() - 1);

        while (left <= right) {
            int mid = left + (right - left) / 2;
            res = std::min(res, nums[mid]);

            // array is not rotated
            if (nums[left] <= nums[right]) {
                res = std::min(res, nums[left]);
                break;
            }

            // mid is in left sorted array, search right
            if (nums[mid] >= nums[left]) {
                left = mid + 1;
            }
            // mid is in right sorted array, search left
            else {
                right = mid - 1;
            }
        }

        return res;
    }
};
