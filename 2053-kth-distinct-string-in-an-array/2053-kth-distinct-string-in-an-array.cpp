class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();

        unordered_map<string,int>mp;

        for(int i=0 ; i<n ; i++){
            mp[arr[i]]++;
        }

        int count = 0;

        for (auto& s : arr) {
    if (mp[s] == 1) {
        count++;
        if (count == k) {
            return s;
        }
    }
}

        return "";

        

        
    }
};