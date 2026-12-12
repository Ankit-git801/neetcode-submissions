class Solution {
public:
void path(vector<vector<int>>& grid, int i, int j,int &ans,vector<vector<int>>&dp){
    int m=grid.size();
    int n=grid[0].size();
    if(i ==m-1 && j==n-1){
        ans++;
        return;
    }
    if(dp[i][j]!=-1){
        ans+=dp[i][j];
        return;
    }
    int temp=ans;
    int dr[]={0,1};
    int dc[]={1,0};
    for(int k=0;k<2;k++){
        int nrow=i+dr[k];
        int ncol=j+dc[k];
        if(nrow>=0 && ncol>=0 && nrow<m && ncol<n && grid[nrow][ncol]!=1){
            path(grid,nrow,ncol,ans,dp);
        }
    }
    dp[i][j]=ans-temp;
}

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int ans=0;
        int m= obstacleGrid.size();
        int n= obstacleGrid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        if(obstacleGrid[0][0]==1 || obstacleGrid[m-1][n-1])return 0;
        path(obstacleGrid,0,0,ans,dp);
        return ans;
    }
};