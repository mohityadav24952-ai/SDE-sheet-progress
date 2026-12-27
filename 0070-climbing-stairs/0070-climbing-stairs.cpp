class Solution {
public:

    int solve(int n , int t[]){

        if(n<=2) return n ;

        if(t[n]!=-1) return t[n];

        return t[n]=solve(n-1,t)+solve(n-2,t);
    }


    int climbStairs(int n) {

        if(n<=2) return n;

       int t[n+1];

        memset(t,-1,sizeof(t));

        return solve(n,t);
        
    }
};