class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        // int maxProfit = 0;

        // for (int i = 0; i < n; i++) {
        //     for (int j = i + 1; j < n; j++) {
        //         int profit = prices[j] - prices[i];

        //         maxProfit = max(maxProfit, profit);
        //     }
        // }
        // return maxProfit;
        // Time Complexity: O(n²)
        // Space Complexity: O(1)
        // Drawback: Time Limit Exceeded (TLE) for large inputs.


        int maxProfit=0;

        int minProfit=INT_MAX;

        for(int i=0;i<n;i++){
            minProfit=min(minProfit,prices[i]);

            int profit=prices[i]-minProfit;


            maxProfit=max(maxProfit,profit);
        }

        return maxProfit;
    }
};