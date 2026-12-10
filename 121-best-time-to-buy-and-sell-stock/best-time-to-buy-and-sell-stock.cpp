class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int profit = INT_MIN;
        for(int price : prices){
            minPrice = min(price,minPrice);
            profit = max(profit,price-minPrice);
        }
        return profit;
    }
};