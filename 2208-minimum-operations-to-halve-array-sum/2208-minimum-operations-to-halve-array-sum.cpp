class Solution {
public:
    int halveArray(vector<int>& nums) {
    double sum=0;
    priority_queue<double>pq;
    for(auto i:nums){
        pq.push(i);
        sum+=i;
    }
    int ans=0;
    double temp = sum/2;
    while(sum>temp){
        ans+=1;
        double front = pq.top();
        pq.pop();
        sum-=front;
        double tmp = front/2;
        sum+=tmp;
        pq.push(tmp);
    }
    return ans;
    }
};