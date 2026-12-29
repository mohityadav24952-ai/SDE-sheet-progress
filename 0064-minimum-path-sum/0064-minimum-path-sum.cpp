class Solution {
public:

    int solve(int i , int j , int m , int n , vector<vector<int>>&t , vector<vector<int>>&grid){
        if(i<0 || i>=m || j<0 || j>=n) return INT_MAX-1e7;

        if(t[i][j]!=-1) return t[i][j];

        if(i==m-1 && j==n-1) return grid[i][j];

        int right = grid[i][j]+solve(i,j+1,m,n,t,grid);
        int down = grid[i][j]+solve(i+1,j,m,n,t,grid);

        return t[i][j]=min(right,down);
    }






    int minPathSum(vector<vector<int>>& grid) {
        
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>>t(m,vector<int>(n,-1));

        return solve(0,0,m,n,t,grid);
    }
};