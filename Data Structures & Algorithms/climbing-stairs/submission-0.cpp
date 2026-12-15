class Solution {
private:
    int solve(int n,vector<int> &dp){
        if(n<0){
            return 0;
        }
        if(n==0){
            return 1;
        }
        

        if(dp[n]!=-1){
            return dp[n];
        }


        int for_2=solve(n-2,dp);
        int for_1=solve(n-1,dp);

        dp[n]=for_2+for_1;

        return dp[n];



    }



public:
    int climbStairs(int n) {
        vector<int> dp(n+1,-1);

        int ans=solve(n,dp);

        return ans;   
    }
};
