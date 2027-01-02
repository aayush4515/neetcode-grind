#include <algorithm>
class Solution {
public:
    int findMin(vector<int> &nums) {
        if (nums.size() == 1) {
            return nums[0];
        }

        int left {0};
        int right = nums.size() - 1;
        int res {INT_MAX};

        while (left <= right) {
            int mid = left + (right - left) / 2;
            res = std::min(res, nums[mid]);

            if (nums[left] < nums[right]) {
                //res = std::ranges::min({res, nums[mid], nums[left]});
                //right = mid - 1;
                right--;
            }
            else {
                //res = std::ranges::min({res, nums[mid], nums[right]});
                //left = mid + 1;
                left++;
            }
        }

        return res;
    }
};
