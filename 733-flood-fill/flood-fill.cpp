class Solution {
public:
void dfs(vector<vector<int>>&image,int i, int j,int color,vector<vector<bool>>&vis,int cur){
    int n=image.size();
    int m=image[0].size();
    if(image[i][j]!=cur)return;
    vis[i][j]=true;
    image[i][j]=color;
    int dr[]={0,1,0,-1};
    int dc[]={1,0,-1,0};
    for(int k=0;k<4;k++){
        int nrow= i+dr[k];
        int ncol=j+dc[k];
        if(nrow<n && ncol <m && nrow>=0 && ncol>=0){
            if(!vis[nrow][ncol]){
            dfs(image,nrow,ncol,color,vis,cur);
            }
        }
    }
}

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
        int cur=image[sr][sc];
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        dfs(image,sr,sc,color,vis,cur);
        return image;
    }
};