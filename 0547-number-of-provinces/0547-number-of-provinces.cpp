class Solution {
public:
    void dfs(int node, vector<vector<int>>adjlist,vector<bool>&visited){
        visited[node] = true;
        for(auto i:adjlist[node]){
            if(!visited[i]){
                dfs(i,adjlist,visited);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
       int n = isConnected.size();
       vector<vector<int>>adjlist(n);
       for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(isConnected[i][j] && i!=j){
                adjlist[i].push_back(j);
                adjlist[j].push_back(i);
            }
        }
       }
       vector<bool>visited(n,false);
        int cnt=0;
        for(int i=0;i<n;i++){
             if(!visited[i]){
                cnt++;
                dfs(i,adjlist,visited);
        }
       }
       return cnt; 
    }
};