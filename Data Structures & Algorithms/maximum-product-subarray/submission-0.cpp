class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int curMax = nums[0];
        int curMin = nums[0];
        int globalMax = nums[0];

        for (int i = 1; i < nums.size(); i++){
            int n = nums[i];

            int tempMax = curMax;
            curMax = max({n, tempMax * n , curMin * n});
            curMin = min({n, tempMax * n , curMin * n});

            globalMax = max(globalMax, curMax);
        }

        return globalMax;
        
    }
};
