#include <ranges>
#include <unordered_map>
#include <algorithm>

class Solution {
public:
    int characterReplacement(string s, int k) {
        std::unordered_map<char, int> freqMap;

        int left {0};
        int res {0};

        for (const auto& [index, ch] : std::views::enumerate(s)) {
            freqMap[ch]++;

            // windowLen - maxFreq <= k
            int maxFreq = freqMap.empty() ? 0 : std::ranges::max(std::views::values(freqMap));
            if (((index - left + 1) - maxFreq) > k) {
                freqMap[s[left]]--;
                left++;
                continue;
            }

            // valid substring, update res, add the ch and freq to freqMap
            res = std::max<int>(res, index - left + 1);
        }

        return res;
    }
};
