#include <map>
#include <ranges>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // using std::array instead of std::map for practice, for freq map

        std::map<std::array<int, 26>, vector<string>> tempDict;

        for (const auto& str : strs) {
            std::array<int, 26> freq{};
            for (const auto& ch : str) {
                freq[ch - 'a']++;
            }
            tempDict[freq].push_back(str);
        }

        // iterate over all the values in the tempDict and create a vector
        vector<vector<string>> result;

        for (const auto& val : std::views::values(tempDict)) {
            result.push_back(val);
        }

        return result;
    }
};
