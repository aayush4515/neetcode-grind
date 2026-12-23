class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // create two arrays where at each index it will store the product of previous elemnent except the current, left to right and right to left

        vector<int> leftArray;
        vector<int> rightArray;

        // build leftArray
        int currProduct = 1;
        leftArray.push_back(currProduct);               // first element is always 1
        for (int i = 0; i < nums.size() - 1; i++) {     // skip last element
            currProduct *= nums[i];
            leftArray.push_back(currProduct);
        }

        // build rightArray
        currProduct = 1;
        rightArray.push_back(currProduct);
        for (int i = nums.size() - 1; i > 0; i--) {
            currProduct *= nums[i];
            rightArray.push_back(currProduct);
        }

        // reverse rightArray and multiply both arrays
        vector<int> result;
        result.reserve(nums.size());

        for (const auto& [val1, val2] : std::views::zip(leftArray, rightArray | std::views::reverse)) {
            result.push_back(val1 * val2);
        }

        return result;
    }
};
