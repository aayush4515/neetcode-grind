#include <stack>
#include <set>

class Solution {
public:
    bool isValid(string s) {
        std::set<char> openBrackets {'(', '{', '['};
        std::set<char> closedBrackets {')', '}', ']'};

        std::stack<int> pStack;

        for (const auto& ch : s) {
            // if opening bracket, push onto the stack
            if (openBrackets.contains(ch)) {
                pStack.push(ch);
            }

            // if closing bracket, check if its corresponding opening brack is in top of stack
            // if not, return false immediately
            // if yes, pop the top value
            if (closedBrackets.contains(ch)) {
                // closed bracket seen before open, invalid
                if (pStack.empty()) {
                    return false;
                }

                char top = pStack.top();
                if (ch == ')' && top == '(') {
                    pStack.pop();
                }
                else if (ch == '}' && top == '{') {
                    pStack.pop();
                }
                else if (ch == ']' && top == '[') {
                    pStack.pop();
                }
                else {
                    pStack.push(ch);
                }
            }
        }

        return pStack.empty() ? true : false;
    }
};
