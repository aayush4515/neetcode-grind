#include <unordered_map>
#include <ranges>

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // solution using unordered_map

        // create a frequency map for nums
        std::unordered_map<int, int> freqMap;
        for (const auto& num : nums) {
            freqMap[num]++;
        }

        // create nums.size() + 1 buckets for bucket sorting each num as per its frequency
        vector<vector<int>> buckets(nums.size() + 1);
        for (const auto& [num, freq] : freqMap) {
            buckets[freq].push_back(num);
        }

        // retrieve the k-most frequent numbers from the buckets
        vector<int> result;
        result.reserve(k);

        for (const auto& bucket : buckets | std::views::reverse) {
            for (const auto& num : bucket) {
                result.push_back(num);
                if (result.size() == k) {
                    return result;
                }
            }
        }

        return result;
    }
};
