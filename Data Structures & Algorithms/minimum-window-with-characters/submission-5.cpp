#include <unordered_map>
#include <ranges>

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.length() == 0) {
            return "";
        }

        std::unordered_map<char, int> seenMap;
        std::unordered_map<char, int> needMap;
        int minLength = INT_MAX;
        int start {0};
        int left {0};
        int seen {0};
        int need {static_cast<int>(t.length())};

        // build the needMap
        for (const auto& ch : t) {
            needMap[ch]++;
        }

        for (const auto& [index, ch] : std::views::enumerate(s)) {
            // push character to seenMap
            seenMap[ch]++;

            // expand the window
            if (needMap.contains(ch) && seenMap[ch] <= needMap[ch]) {
                seen++;
            }

            // shrink the window while its valid
            while (seen == need) {
                // update result
                if (index - left + 1 < minLength) {
                    minLength = index - left + 1;
                    start = left;
                }

                seenMap[s[left]]--;

                // shrink now
                if (needMap.contains(ch) && seenMap[s[left]] < needMap[s[left]]) {
                    seen--;
                }

                left++;
            }
        }

        return minLength < INT_MAX ? s.substr(start, minLength) : "";


    }
};
