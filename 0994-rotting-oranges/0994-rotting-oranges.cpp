class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<pair<int,int>,int>>q;
        int fresh=0;
        int n=grid.size();
        int m=grid[0].size();
        int ans=0;
        vector<vector<bool>>visited(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({{i,j},0});
                    visited[i][j]=true;
                }
                else if(grid[i][j]==1){
                    fresh++;
                }
            }
        }
       while(!q.empty()){
        auto element = q.front();
        q.pop();
        int row = element.first.first;
        int col = element.first.second;
        int time = element.second;
        ans=time;
        //top
        if(row-1>=0 && !visited[row-1][col] && grid[row-1][col]==1){
            fresh--;
            visited[row-1][col]=true;
            q.push({{row-1,col},time+1});
        }
        //bottom
         if(row+1<n && !visited[row+1][col] && grid[row+1][col]==1){
            fresh--;
            visited[row+1][col]=true;
            q.push({{row+1,col},time+1});
        }
        //left
         if(col-1>=0 && !visited[row][col-1] && grid[row][col-1]==1){
            fresh--;
            visited[row][col-1]=true;
            q.push({{row,col-1},time+1});
        }
        //right
         if(col+1<m && !visited[row][col+1] && grid[row][col+1]==1){
            fresh--;
            visited[row][col+1]=true;
            q.push({{row,col+1},time+1});
        }
       }
       
       return fresh==0?ans:-1;
    }
};