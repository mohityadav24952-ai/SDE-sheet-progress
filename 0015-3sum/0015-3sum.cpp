class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();

        set<vector<int>>ans1;

        sort(nums.begin(),nums.end());

       

        for(int k =0 ; k< n ; k++){
           int i = k+1;
           int j = n-1;
            while(i<j){

                if(nums[i]+nums[j]+nums[k]==0){
                    ans1.insert({nums[i],nums[j],nums[k]});
                    i++;
                   j--;
                }
                else if(nums[i]+nums[j]+nums[k]>0) j--;
                else i++;
            }
        }

        
        vector<vector<int>>ans(ans1.begin(),ans1.end());
        
           

        return ans;
    }
};