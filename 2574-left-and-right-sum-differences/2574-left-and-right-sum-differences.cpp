class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();

        vector<int>ans;

        int tsum = accumulate(nums.begin(),nums.end(),0);
        int lsum =0;
        int rsum =tsum-nums[0];

        ans.push_back(abs(lsum-rsum));

        for(int i=1 ; i<n ; i++){


            lsum += nums[i-1];
            rsum = tsum - lsum - nums[i];

            ans.push_back(abs(rsum-lsum));



        }

        return ans;


    }
};