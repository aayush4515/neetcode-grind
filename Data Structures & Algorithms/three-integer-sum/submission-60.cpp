#include <ranges>
#include <set>
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // vector<vector<int>> result;
        std::set<vector<int>> result;

        std::sort(nums.begin(), nums.end());

        for (const auto& [index, num] : std::views::enumerate(nums)) {
            // skipping the duplicates
            if (index > 0 && num == nums[index - 1]) {
                continue;
            }

            // initialize two pointers
            int left = index + 1;
            int right = nums.size() - 1;

            while (left < right) {
                if (num + nums[left] + nums[right] > 0) {
                    right--;
                }
                else if (num + nums[left] + nums[right] < 0) {
                    left++;
                }
                else {
                    result.insert({num, nums[left], nums[right]});
                    left++;
                    right--;
                }
            }
        }
        // convert the set back to a vector
        vector<vector<int>> res(result.begin(), result.end());
        return res;
    }
};
