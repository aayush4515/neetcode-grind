#include <algorithm>
#include <cctype>

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // keep track of seen characters in a list
        // increment the current length while a character is unseen
        // the moment a seen character appears, set the max len and reset the current len to 1

        vector<char> seen;
        int result {0};
        int currLen{0};

        for (const auto& ch : s) {
            // if the char is unique, increment the curr length and add the char to the list
            if (!std::ranges::contains(seen, ch)) {
                currLen++;
                result = std::max(result, currLen);
                seen.push_back(ch);
            }
            else {
                // not unique, set max len and reset curr len and the seen list and add the current element

                // pop elements until the char, add current char and set currLen to seen.size()

                if (auto it = std::ranges::find(seen, ch); it != seen.end()) {
                    seen.erase(seen.begin(), it);
                    std::erase(seen, ch);
                }
                seen.push_back(ch);
                currLen = seen.size();
            }
        }
        
        return result;
    }
};
