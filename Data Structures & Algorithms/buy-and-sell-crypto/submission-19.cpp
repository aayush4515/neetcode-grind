#include <climits>
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // keep track of the optimal buying price and max profit for optimal price
        int lowerBid = prices[0];
        int result {0};

        for (const auto& price : prices) {
            // if price is smaller than lowerBid, set lowerBid to price
            if (price <= lowerBid) {
                lowerBid = price;
                continue;
            }

            // calculate current and max profit
            int currProfit = price - lowerBid;
            result = std::max(result, currProfit);
        }

        return result;
    }
};
