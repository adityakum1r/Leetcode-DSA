class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        queue<pair<pair<int,int>,int>>q;
      int n = mat.size();
      int m = mat[0].size();
      vector<vector<bool>>visited(n,vector<bool>(m,false));
      vector<vector<int>>distance(n,vector<int>(m,0));
      
      for(int i=0;i<n;i++){
          for(int j=0;j<m;j++){
              if(mat[i][j]==0){
                  visited[i][j]=true;
                  distance[i][j]=0;
                  q.push({{i,j},0});
              }
          }
      }
      while(!q.empty()){
          auto row = q.front().first.first;
          auto col = q.front().first.second;
          auto dist = q.front().second;
          q.pop();
          //top->row-1
          if(row-1>=0 && !visited[row-1][col] && mat[row-1][col]==1){
              visited[row-1][col]=true;
              distance[row-1][col]=dist+1;
              q.push({{row-1,col},dist+1});
          }
          //bottom->row+1
           if(row+1<n && !visited[row+1][col] && mat[row+1][col]==1){
              visited[row+1][col]=true;
              distance[row+1][col]=dist+1;
              q.push({{row+1,col},dist+1});
          }
          //left->col-1
           if(col-1>=0 && !visited[row][col-1] && mat[row][col-1]==1){
              visited[row][col-1]=true;
              distance[row][col-1]=dist+1;
              q.push({{row,col-1},dist+1});
          }
          //right->col+1
           if(col+1<m && !visited[row][col+1] && mat[row][col+1]==1){
              visited[row][col+1]=true;
              distance[row][col+1]=dist+1;
              q.push({{row,col+1},dist+1});
          }
      }
        return distance; 
    }
};