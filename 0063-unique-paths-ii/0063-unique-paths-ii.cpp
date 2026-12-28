class Solution {
public:

    int solve(int i , int j , int m , int n ,vector<vector<int>>&t ,vector<vector<int>>& grid){

          if(i<0 || i>=m || j<0 || j>=n) return 0;

        if(i==m-1 && j==n-1 && grid[i][j]!=1) return 1;

        if(grid[i][j]==1) return 0;

      

        if(t[i][j]!=-1){
            return t[i][j];
        }

        int right = solve(i,j+1,m,n,t,grid);
        int down = solve(i+1,j,m,n,t,grid);

        return t[i][j]=right + down;

    }





    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n =  obstacleGrid[0].size();

        vector<vector<int>>t(m,vector<int>(n,-1));

        return solve(0,0,m,n,t,obstacleGrid);
    }
};