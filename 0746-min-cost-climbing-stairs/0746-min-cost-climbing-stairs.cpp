class Solution {
public:
    int helper(vector<int>&arr, int i,vector<int>&dp){
        int n=arr.size();
        if(i>=n)return 0;
        if(dp[i]!=-1)return dp[i];
        return dp[i]=arr[i]+min(helper(arr,i+1,dp),helper(arr,i+2,dp));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int>dp(n,-1);
        return min(helper(cost,0,dp),helper(cost,1,dp));
    }
};