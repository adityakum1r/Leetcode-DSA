class Solution {
public:
    int secondHighest(string s) {
        priority_queue<char>pq;
        for(auto i:s){
            if(isdigit(i)){
                pq.push(i);
            }
        }
       if(pq.size()<2){
        return -1;
       }
       auto result = pq.top();

       while(!pq.empty() && result==pq.top()){
        pq.pop();
       }
        return pq.empty()?-1:pq.top()-'0';
    }
};