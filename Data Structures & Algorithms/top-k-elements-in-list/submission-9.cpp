#include <map>
#include <ranges>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // generic approach

        // use freq map for each element
        std::map<int, int> freqMap;
        for (const auto& num : nums) {
            freqMap[num]++;
        }

        // create n buckets, each would contain numbers based on their frequencies from 1 to n
        vector<vector<int>> bucket(nums.size());
        for (const auto& [num, freq] : freqMap) {
            bucket[freq - 1].push_back(num);
        }

        // retrieve the top k numbers from the bucket
        vector<int> result;
        result.reserve(k);
        for (const auto& item : bucket | std::views::reverse) {
            for (const auto& num : item) {
                result.push_back(num);
                if (result.size() == k) {
                    return result;
                }
            }
        }

        return {};
    }
};
