class Solution {
public:

    int solve(int n ,int i , vector<int>&dp,vector<int>nums){

        if(n==1) return nums[0];

          if(n==2) return max(nums[0],nums[1]);

          if(i>=n) return 0;


        if(dp[i]!=-1) return dp[i];

        int skip = solve(n,i+1,dp,nums);
        int notskip =nums[i]+ solve(n,i+2,dp,nums);

        return dp[i]=max(skip,notskip);



    }




    int rob(vector<int>& nums) {

        int n = nums.size();

        if(n==1) return nums[0];

        if(n==2) return max(nums[0],nums[1]);

        vector<int>dp(n+1,-1);

        return solve(n,0,dp,nums);

        
    }
};