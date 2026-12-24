class info{
  public:
     int data;
     int rindex;
     int cindex;
     info(int a,int b,int c){
        this->data = a;
        this->rindex = b;
        this->cindex = c;
     }
};
class compare{
   public:
      bool operator()(info* a,info* b){
        return a->data > b->data;
      }
};

class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
       priority_queue<info*,vector<info*>,compare>pq;
       vector<int>ans;
       int maxi = INT_MIN;
       int mini = INT_MAX;
       // process first k element
       int totalRows = nums.size();
       int totalcolumns = nums[0].size();
       for(int i=0;i<totalRows;i++){
         int element = nums[i][0];
         info* temp = new info(element,i,0);
         pq.push(temp);
         maxi = max(maxi,element);
         mini = min(mini,element);
       }
       int start = mini;
       int end = maxi;
       while(!pq.empty()){
        info* front = pq.top();
        pq.pop();
        int frontdata = front->data;
        int front_rindex = front->rindex;
        int front_cindex = front->cindex;
        mini = frontdata;
        if((maxi-mini) < (end-start)){
            start = mini;
            end = maxi;
        }
        int currenttotalcolumns = nums[front_rindex].size();
        if(front_cindex+1<currenttotalcolumns){
            int element = nums[front_rindex][front_cindex+1];
            info* temp = new info(element,front_rindex,front_cindex+1);
            maxi = max(maxi,element);
            pq.push(temp);
        }
        else{
            break;
        }
       }
      ans.push_back(start);
      ans.push_back(end);
      return ans;
    }
};