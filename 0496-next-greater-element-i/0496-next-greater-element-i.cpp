class Solution {
public:
   int idx(vector<int>&nums,int val){
    int n = nums.size();
    for(int i=0;i<n;i++){
        if(nums[i]==val){
            return i;
        }
    }
    return -1;
   }
   vector<int> next_greater(vector<int>& nums2){
      int n = nums2.size();
      vector<int>ans(n);
      stack<int>st;
      st.push(-1);
      for(int i=n-1;i>=0;i--){
        while(st.top()!=-1 && st.top()<=nums2[i]){
            st.pop();
        }
        ans[i]=st.top();
        st.push(nums2[i]);
      }
      return ans;
   }
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int>gtr(nums2.size());
        gtr = next_greater(nums2);
        int n1 = nums1.size();
        vector<int>ans(n1);
        for(int i=0;i<n1;i++){
            int j = idx(nums2,nums1[i]);
            ans[i] = gtr[j];
        }
       
        
return ans;
    }
};