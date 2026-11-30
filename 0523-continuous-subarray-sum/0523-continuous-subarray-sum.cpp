
class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<long long, int> mp;
        mp[0] = -1;

        long long pref = 0;

        for (int i = 0; i < n; i++) {
            pref += nums[i];

            long long rem;

            if (k == 0) {
                rem = pref;
            } else {
                rem = pref % k;
            }

            if (mp.find(rem) != mp.end()) {
                if (i - mp[rem] >= 2) {
                    return true;
                }
            } 
            else {
                mp[rem] = i;
            }
        }

        return false;
    }
};
