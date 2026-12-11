class Solution {
public:
void dfs(vector<vector<char>>&grid,vector<vector<bool>>&vis,int i,int j){
    vis[i][j]=true;
    int n=grid.size();
    int m=grid[0].size();
    int dr[]={0,1,-1,0};
    int dc[]={-1,0,0,1};
    for(int k=0;k<4;k++){
        int nrow=i+dr[k];
        int ncol=j+dc[k];
        if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]=='1' && !vis[nrow][ncol]){
            dfs(grid,vis,nrow,ncol);
        }
    }
}


    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1' && vis[i][j]==false){
                    dfs(grid,vis,i,j);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};