class MedianFinder {
public:
  priority_queue<int>maxheap;
  priority_queue<int,vector<int>,greater<int>>minheap;
  double median;
    MedianFinder() {
        median=0;
    }
    
    void addNum(int num) {
       if(maxheap.size()==minheap.size()){
        if(num>median){
            //right
            minheap.push(num);
            median = minheap.top();
        }
        else{
            //left
            maxheap.push(num);
            median = maxheap.top();
        }
       
       }
       else if(maxheap.size()==minheap.size()+1){
           if(num>median){
            //right
            minheap.push(num);
            median = (minheap.top()+maxheap.top())/2.0;
        }
          else{
            //left
            int element = maxheap.top();
            maxheap.pop();
            minheap.push(element);
            maxheap.push(num);
            median = (minheap.top()+maxheap.top())/2.0;
        }    
       }
       else if(maxheap.size()+1==minheap.size()) {
        if(num>median){
              //right
          int element = minheap.top();
          minheap.pop();
          maxheap.push(element);
          minheap.push(num);
          median = (minheap.top()+maxheap.top())/2.0;


        }
        else{
            //left
            maxheap.push(num);
            median = (minheap.top()+maxheap.top())/2.0;
        }
       }
    }
    
    double findMedian() {
      return median;  
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */