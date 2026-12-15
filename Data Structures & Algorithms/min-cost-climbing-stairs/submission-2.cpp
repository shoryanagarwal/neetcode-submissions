class Solution {
private:
    int solve(int n,vector<int> &cost){
        vector<int> dp(n+1,-1);
        if(n == 0) return cost[0];

        dp[0]=cost[0];
        dp[1]=cost[1];

        for(int i=2;i<=n;i++){
            dp[i]=cost[i]+min(dp[i-1],dp[i-2]);
        }

        return dp[n];
        

       

    }
    
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();

        int ans=min(solve(n-1,cost),solve(n-2,cost));

        return ans;
    }
};
