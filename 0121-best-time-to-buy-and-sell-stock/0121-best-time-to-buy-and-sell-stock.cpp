class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxprofit=0;
        int bestbuy=prices[0];
        for(int i=1;i<prices.size();i++){
            if(prices[i]<bestbuy){
                bestbuy=prices[i];
            }
            maxprofit=max(maxprofit,prices[i]-bestbuy);
        }
    return maxprofit;
    }
};