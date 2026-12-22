#include <map>
#include <ranges>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // key : freq_map, val : list/vector containing the string with the same freq map

        std::map<std::map<char, int>, std::vector<string>> tempDict;

        for (const auto& str : strs) {
            std::map<char, int> freq;
            for (const auto& ch : str) {
                freq[ch]++;
            }
            tempDict[freq].push_back(str);
        }

        // iterate over the values in tempDict and build a vector of vectors
        vector<vector<string>> result{};

        for (const auto& val : std::views::values(tempDict)) {
            result.push_back(val);
        }

        return result;
    }
};
