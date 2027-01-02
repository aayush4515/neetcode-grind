class Solution {
public:
    int search(vector<int>& nums, int target) {
        int res {-1};
        int left {0};
        int right = static_cast<int>(nums.size() - 1);

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                res = mid;
                break;
            }

            // mid is in the left sorted subarray
            if (nums[left] <= nums[mid]) {
                if (target > nums[mid] || target < nums[left]) {
                    left = mid + 1;
                }
                else {
                    right = mid - 1;
                }
            }
            // mid is in the right sorted subarray
            else {
                // search left
                if (target < nums[mid] || target > nums[right]) {
                    right = mid - 1;
                }
                else {
                    left = mid + 1;
                }
            }
        }

        return res;
    }
};
