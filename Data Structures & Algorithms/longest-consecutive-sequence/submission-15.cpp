#include <algorithm>
#include <unordered_set>
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) {
            return 0;
        }

        // convert the array into a hash set for O(1) lookups
        std::unordered_set<int> numsSet(nums.begin(), nums.end());

        int result = 0;
        // start building sequence only from the starting of a sequence
        for (const auto& num : numsSet) {
            if (numsSet.find(num - 1) == numsSet.end()) {
                // num is the beginning of a sequence, start building now
                int longest = 1;
                int currNum = num;
                while (numsSet.find(currNum + 1) != numsSet.end()) {
                    longest++;
                    currNum++;
                }
                result = std::max(result, longest);
            }
        }

        return result;
    }
};
