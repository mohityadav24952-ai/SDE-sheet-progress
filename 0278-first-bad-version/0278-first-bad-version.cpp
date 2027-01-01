// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        
        int l=1;
        int r = n;
        int m = 0;
        int ans = -1;

        m = r + (l-r)/2;
       
        while(l<=r)
        {
            m = l + (r-l)/2;

        if(isBadVersion(m)){
            ans = m;
            r = m -1;
        }else{
            l = m + 1;
        }
        }


        return ans;
    }
};