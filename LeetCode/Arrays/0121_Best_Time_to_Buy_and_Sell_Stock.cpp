/*
 * Problem:  121. Best Time to Buy and Sell Stock
 * Source:   LeetCode (Easy)
 * URL:      https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
 * Topics:   Arrays, Greedy
 *
 * Summary:  Buy on one day and sell on a later day for the largest profit, or return 0
 *           if no profit is possible.
 * Approach: For each selling day, the best buying day is the cheapest one so far. Keep
 *           that minimum while scanning and record the best difference.
 *
 * Time:     O(n)
 * Space:    O(1)
 */
#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int cheapest = prices[0], bestProfit = 0;
        for (int price : prices) {
            cheapest = min(cheapest, price);
            bestProfit = max(bestProfit, price - cheapest);
        }
        return bestProfit;
    }
};
