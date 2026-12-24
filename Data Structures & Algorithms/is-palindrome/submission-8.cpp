#include <cctype>
class Solution {
public:
    bool isPalindrome(string s) {
        // initialize left and right pointers
        int left = 0;
        int right = s.length() - 1;

        while (left < right) {
            auto leftChar = static_cast<unsigned char>(s[left]);
            auto rightChar = static_cast<unsigned char>(s[right]);

            // ignore any non-alphanumeric character
            if (!std::isalnum(leftChar)) {
                left++;
                continue;
            }

            if (!std::isalnum(rightChar)) {
                right--;
                continue;
            }

            // compare the characters after normalizing
            if (std::tolower(leftChar) != std::tolower(rightChar)) {
                return false;
            }

            left++;
            right--;
        }
        return true;
    }
};
