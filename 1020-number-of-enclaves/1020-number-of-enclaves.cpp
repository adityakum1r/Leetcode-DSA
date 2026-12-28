class Solution {
public:
    void dfs(int i,int j,vector<vector<int>>& grid,vector<vector<bool>>&visited){
        visited[i][j]=true;
        int n = grid.size();
        int m = grid[0].size();
        //top->row-1
        if(i-1>=0 && !visited[i-1][j] && grid[i-1][j]==1){
            dfs(i-1,j,grid,visited);
        }
        //bottom->row+1
         if(i+1<n && !visited[i+1][j] && grid[i+1][j]==1){
            dfs(i+1,j,grid,visited);
        }
        //left->col-1
         if(j-1>=0 && !visited[i][j-1] && grid[i][j-1]==1){
            dfs(i,j-1,grid,visited);
        }
        //right->col+1
         if(j+1<m && !visited[i][j+1] && grid[i][j+1]==1){
            dfs(i,j+1,grid,visited);
        }

    }
    int numEnclaves(vector<vector<int>>& grid) {
       int n = grid.size();
       int m = grid[0].size();
       vector<vector<bool>>visited(n,vector<bool>(m,false)); 
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if((i==0 || i==n-1 || j==0 || j==m-1) && !visited[i][j] && grid[i][j]==1){
                dfs(i,j,grid,visited);
            }
        }
       }
        int result=0;
        for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!visited[i][j] && grid[i][j]==1){
                result++;
            }
        }
       }
       return result;
    }
};