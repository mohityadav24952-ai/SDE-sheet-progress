class Solution {
public:
    int climbStairs(int n) {

        int a =0;
        int b = 1;
        int i = n;
        int c = 0;

        while(i--){ 
             c = a + b;

            a = b;
            b = c;
        }

        return c;
        
    }
};