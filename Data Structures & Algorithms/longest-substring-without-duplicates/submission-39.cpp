// sliding window approach using a hashmap
#include <unordered_map>
#include <ranges>

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        std::unordered_map<char, int> seen;

        int left {0};
        int result {0};
        int currLength {0};

        for (const auto& [index, ch] : std::views::enumerate(s)) {
            // if s[right] is already seen, update the max value
            // and move the left pointer to seen[ch] + 1
            // also reset the currLength
            if (seen.contains(ch)) {
                left = std::max(left, seen[ch] + 1);
            }

            // else, update the current length and move the right pointer
            // also push the seen charatcer and its index to the seen map
            seen[ch] = index;
            currLength = index - left + 1;
            result = std::max(result, currLength);
        }
        return result;
    }
};
