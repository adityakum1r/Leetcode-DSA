class Solution {
public:
    void dfs(int rows,int cols,vector<vector<char>>& grid,vector<vector<bool>>&visited){
        int n=grid.size();
        int m=grid[0].size();
        visited[rows][cols]=true;
        //top->row-1,col
        if(rows-1>=0 && grid[rows-1][cols]=='1' && !visited[rows-1][cols]){
            dfs(rows-1,cols,grid,visited);
        }
        //bottom->row+1,col
         if(rows+1<n && grid[rows+1][cols]=='1'  && !visited[rows+1][cols] ){
            dfs(rows+1,cols,grid,visited);
        }
        //left->row,col-1
         if(cols-1>=0 && grid[rows][cols-1]=='1'  && !visited[rows][cols-1]){
            dfs(rows,cols-1,grid,visited);
        }
        //right->row,col+1
         if(cols+1<m && grid[rows][cols+1]=='1'  && !visited[rows][cols+1]){
            dfs(rows,cols+1,grid,visited);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();
        vector<vector<bool>>visited(rows,vector<bool>(cols,false));
        int island=0;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]=='1' && !visited[i][j]){
                    island++;
                    dfs(i,j,grid,visited);
                }
            }
        }
        return island;
    }
};