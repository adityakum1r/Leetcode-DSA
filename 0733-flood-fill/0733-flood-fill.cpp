class Solution {
public:
    void dfs(vector<vector<int>>& image,int st_row,int st_col,int st_val,int color,vector<vector<bool>>&visited){
        int n = image.size();
        int m = image[0].size();
        visited[st_row][st_col] = true;
        image[st_row][st_col] = color;
        //top->row-1
        if(st_row-1>=0 && image[st_row-1][st_col]==st_val && !visited[st_row-1][st_col]){
            dfs(image,st_row-1,st_col,st_val,color,visited);
        }
        //bottom->row+1
         if(st_row+1<n && image[st_row+1][st_col]==st_val && !visited[st_row+1][st_col]){
            dfs(image,st_row+1,st_col,st_val,color,visited);
        }
        //left->col-1
         if(st_col-1>=0 && image[st_row][st_col-1]==st_val && !visited[st_row][st_col-1]){
            dfs(image,st_row,st_col-1,st_val,color,visited);
        }
        //right->col+1
         if(st_col+1<m && image[st_row][st_col+1]==st_val && !visited[st_row][st_col+1]){
            dfs(image,st_row,st_col+1,st_val,color,visited);
        }
        
        
        
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int row=image.size();
        int col=image[0].size();
        int st_val = image[sr][sc];
        vector<vector<bool>>visited(row,vector<bool>(col,false));
        dfs(image,sr,sc,st_val,color,visited); 
        return image;
    }
};