#include "../../LeetCode/Arrays/0121_Best_Time_to_Buy_and_Sell_Stock.cpp"
#include "../check.hpp"

int run(vector<int> prices) { return Solution().maxProfit(prices); }

int main() {
    CHECK(run({7, 1, 5, 3, 6, 4}) == 5);
    CHECK(run({7, 6, 4, 3, 1}) == 0);
    CHECK(run({5}) == 0);
    CHECK(run({4, 9, 1, 3}) == 5);
    return failures != 0;
}
