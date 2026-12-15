class Solution {
private:
    int solve(int n,vector<int> &dp,vector<int> &cost){
        if(n<0){
            return INT_MAX;
        }
        if(n==0){
            return cost[0];
        }
        if(n==1){
            return cost[1];
        }

        if(dp[n]!=-1){
            return dp[n];
        }

        int total=cost[n]+min(solve(n-1,dp,cost),solve(n-2,dp,cost));

        dp[n]=total;
        return dp[n];

    }
    
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int> dp(n+1,-1);

        int ans=min(solve(n-1,dp,cost),solve(n-2,dp,cost));

        return ans;
    }
};
