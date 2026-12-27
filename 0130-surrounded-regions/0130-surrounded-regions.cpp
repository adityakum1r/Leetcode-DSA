class Solution {
public:
    void dfs(int row,int col,vector<vector<char>>& board,vector<vector<bool>>&visited){
          visited[row][col]=true;
          int n = board.size();
          int m = board[0].size();
          //top=row-1
          if(row-1>=0 && !visited[row-1][col] && board[row-1][col]=='O'){
            dfs(row-1,col,board,visited);
          }

          //bottom->row+1
           if(row+1<n && !visited[row+1][col] && board[row+1][col]=='O'){
            dfs(row+1,col,board,visited);
          }
          //left->col-1
           if(col-1>=0 && !visited[row][col-1] && board[row][col-1]=='O'){
            dfs(row,col-1,board,visited);
          }
          //right->col+1
           if(col+1<m && !visited[row][col+1] && board[row][col+1]=='O'){
            dfs(row,col+1,board,visited);
          }
    }
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<bool>>visited(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if((i==0 || i==n-1 || j==0 || j==m-1) && !visited[i][j] && board[i][j]=='O'){
                    dfs(i,j,board,visited);
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!visited[i][j]){
                    board[i][j]='X';
                }
            }
        }
    }
};