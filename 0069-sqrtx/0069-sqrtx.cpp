class Solution {
public:
    int mySqrt(int x) {
        if(x==0){
            return 0;
        }
      int st=1;
      int end = x;
      int ans=0;
      int target=x;
      while(st<=end){
       int mid = st + (end - st) / 2;
        long long sq=1LL*mid*mid;
        if(sq==target){
            return mid;
        }
        if(sq>target){
            end=mid-1;
        }
        else{
            ans=mid;
            st=mid+1;
        }
      }
return ans;
    }
};