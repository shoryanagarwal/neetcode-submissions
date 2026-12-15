class Solution {
private:

    int solve(int n,vector<int> &nums,vector<int> &dp,int dest){
        if(n==dest){
            return nums[dest];
        }
        
        if(n<dest){
            return 0;
        }


        if(dp[n]!=-1){
            return dp[n];
        }


        int take=nums[n]+solve(n-2,nums,dp,dest);
        int not_take=0+solve(n-1,nums,dp,dest);

        dp[n]=max(take,not_take);
        return dp[n];



    }


public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp1(n,-1);
        vector<int> dp2(n,-1);

        if(n==1){
            return nums[0];
        }

        int ans=max(solve(n-1,nums,dp1,1),solve(n-2,nums,dp2,0));
        return ans;
    }
};
