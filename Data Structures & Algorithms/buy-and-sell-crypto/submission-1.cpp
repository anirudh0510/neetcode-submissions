class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //sliding window
        int l = 0 ;
        int r = 1;
        int maxi = 0;

        while(r < prices.size()){
            //do the operation
            if(prices[l] < prices[r]){
                int profit = prices[r] - prices[l];
                maxi = max(profit , maxi);
            }
            else{
                l = r;
            }
            r++;
        }
        return maxi;
    }
};
