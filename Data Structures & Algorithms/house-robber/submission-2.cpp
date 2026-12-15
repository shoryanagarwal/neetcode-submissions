class Solution {
private:
    int solve(int n,vector<int> &nums){
        vector<int> dp(n+1,-1);

        dp[0]=nums[0];
        if(n>1){
        dp[1]=max(nums[0],nums[1]);
        }
        for(int i=2;i<n;i++){
            dp[i]=max(dp[i-2]+nums[i],dp[i-1]);
        }

        return dp[n-1];
        
    }

public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        

        int ans=solve(n,nums);

        return ans;
    }
};
