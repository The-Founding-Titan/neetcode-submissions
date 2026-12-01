class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int n = prices.size();
        int left = 0;
        int right = 1;
        int ans = 0;

        while (right < n){
            if (prices[right] > prices[left]){
                int profit = prices[right] - prices[left];
                ans = max(ans, profit);

            }
            else{
                left = right;
            }
            
            right++;
             

        }
        return ans;

        
    }
};
