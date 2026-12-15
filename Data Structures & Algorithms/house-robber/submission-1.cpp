class Solution {
private:
    int solve(int n,vector<int> &dp,vector<int> &nums){
        if(n==0){
            return nums[0];
        }
        if(n<0){
            return 0;
        }

        if(dp[n]!=-1){
            return dp[n];
        }

        int accept=solve(n-2,dp,nums)+nums[n];
        int not_accept=solve(n-1,dp,nums)+0;

        dp[n]=max(accept,not_accept);
        return dp[n];
    }

public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n+1,-1);

        int ans=solve(n-1,dp,nums);

        return ans;
    }
};
