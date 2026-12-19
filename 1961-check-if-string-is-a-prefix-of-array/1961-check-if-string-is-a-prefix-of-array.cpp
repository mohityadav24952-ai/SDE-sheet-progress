class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();

        int m = s.length();
        int i=0;
        string ans = words[i];
        i++;

        while(ans.length() < m  && i<n){
            ans += words[i];
            i++;
        }

        return s==ans ;
    }
};