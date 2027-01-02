#include <unordered_map>
#include <stack>

class Solution {
public:
    bool isValid(string s) {
        std::stack<char> st;
        std::unordered_map<char, char> closeToOpen = {
            {')', '('},
            {'}', '{'},
            {']', '['}
        };

        for (const auto& ch : s) {
            // closing bracket
            if (closeToOpen.contains(ch)) {
                if (!st.empty() && st.top() == closeToOpen[ch]) {
                    st.pop();
                }
                else {
                    return false;
                }
            }
            // opening bracket
            else {
                st.push(ch);
            }
        }

        return st.empty() ? true : false;
    }
};
