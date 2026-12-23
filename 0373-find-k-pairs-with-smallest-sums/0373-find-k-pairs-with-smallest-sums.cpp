class Solution {
public:
  priority_queue<
        pair<int, pair<int,int>>,
        vector<pair<int, pair<int,int>>>,
        greater<pair<int, pair<int,int>>>>q;

    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
       vector<vector<int>>ans;
       int n = nums1.size();
       int m  = nums2.size();
       set<pair<int,int>>visited;
       q.push({nums1[0]+nums2[0],{0,0}});
       visited.insert({0,0});
       while(k-- && !q.empty()){
        int i = q.top().second.first;
        int j = q.top().second.second;
        ans.push_back({nums1[i],nums2[j]});
        q.pop();
        if(i+1<n && visited.find({i+1,j})==visited.end()){
            q.push({nums1[i+1]+nums2[j],{i+1,j}});
            visited.insert({i+1,j});
        }
        if(j+1<m && visited.find({i,j+1})==visited.end()){
            q.push({nums1[i]+nums2[j+1],{i,j+1}});
            visited.insert({i,j+1});
        }
       }
       return ans;  
        }
};