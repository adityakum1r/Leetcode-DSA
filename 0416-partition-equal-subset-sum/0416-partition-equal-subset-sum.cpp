class Solution {
public:
    // bool solveusingrecursion(vector<int>& nums,int target,int index){
    //     if(index>=nums.size())
    //     return false;
    //     if(target<0)
    //     return false;
    //     if(target==0)
    //     return true;
    //     int include = solveusingrecursion(nums,target-nums[index],index+1);
    //     int exclude = solveusingrecursion(nums,target,index+1);
    //     bool ans = (include || exclude);
    //     return ans;
    // }
       bool solveusingmemo(vector<int>& nums,int target,int index,vector<vector<int>>&dp){
        if(index>=nums.size())
        return false;
        if(target<0)
        return false;
        if(target==0)
        return true;
        if(dp[target][index]!=-1){
            return dp[target][index];
        }
        int include = solveusingmemo(nums,target-nums[index],index+1,dp);
        int exclude = solveusingmemo(nums,target,index+1,dp);
        bool ans = (include || exclude);
        dp[target][index]=ans;
        return ans;
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        int n = nums.size();
        for(int &x:nums){
            sum+=x;
        }
        // yeh galti repeat hogi..
        if(sum&1){
            return false;
        }
        int target = sum/2;
        vector<vector<int>>dp(target+1,vector<int>(n+1,-1));
        int index = 0;
        bool ans = solveusingmemo(nums,target,index,dp);
        return ans;

    }
};