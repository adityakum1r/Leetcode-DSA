class info{
    public:
    int numOfstu;
    int totalstu;
    double delta;
    info(double a,int b,int c){
        this->delta= a;
        this->numOfstu = b;
        this->totalstu = c;
    }
};
class compare {
public:
    bool operator()(info* a,info* b) {
        return a->delta < b->delta;
    }
};
priority_queue<info*, vector<info*>, compare> pq;
class Solution {
double calculate_gain(int pass,int total) {
    return (double)(pass+1)/(total+1) -
           (double)pass/total;
}

public:
    double maxAverageRatio(vector<vector<int>>& classes, int extraStudents) {
        int n = classes.size();
        for(auto i:classes){
            int student = i[0];
            int totalstu = i[1];
            double delta = calculate_gain(student,totalstu);
            info* temp = new info(delta,student,totalstu);
            pq.push(temp);
        }
       while(extraStudents--){
            auto front = pq.top();
            pq.pop();
            int pass = front->numOfstu;
            int total = front->totalstu;
            pass++;
            total++;
            double delta = calculate_gain(pass,total);
            pq.push(new info(delta,pass,total));

       }
       double ans = 0;
       while(!pq.empty()){
             auto front = pq.top();
             pq.pop();
             double temp = (double)front->numOfstu/front->totalstu;
             ans+=temp;

       }
       return ans/n;
    }
};