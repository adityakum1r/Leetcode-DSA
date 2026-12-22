class Solution {
public:
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int idx=0;
        vector<vector<int>>ans;
        for(auto i:points){
            int x = i[0];
            int y = i[1];
            int dist = (x*x)+(y*y);
            q.push({dist,idx});
            idx++;
        }
        while(k--){
             pair<int,int>p = q.top();
             q.pop();
             int idx=p.second;
             ans.push_back(points[idx]);

        }
         return ans;
    }
};