class info{
  public:
     int points;
     int NumberofPass;
     bool flag;
     info(int a,int b,bool flag){
        this->points = a;
        this->NumberofPass = b;
        this->flag = flag;
     }
};
class compare{
   public:
     bool operator()(info* a, info* b) {
        if(a->points == b->points) {
            return a->flag > b->flag;
        }
        return a->points > b->points;
    }
};
class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
       priority_queue<info*,vector<info*>,compare>pq; 
        for(auto i:trips){
           int NumberofPass = i[0];
           int st = i[1];
           int end = i[2];
           info* temp1 = new info(st,NumberofPass,true);
           info* temp2 = new info(end,NumberofPass,false);
           pq.push(temp1);
           pq.push(temp2);
        }
        while(!pq.empty()){
            info* front = pq.top();
            pq.pop();
            int points = front->points;
            int NumberofPass = front->NumberofPass;
            bool flag = front->flag;
            if(capacity>=NumberofPass && flag==true){
                capacity-=NumberofPass;
            }
            else if(flag==false){
                  capacity+=NumberofPass;
            }
            else{
                return false;
            }
   
        }
        return true;
    }
};