class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>status(100,false);
        for(auto i:bulbs){
            if(status[i]==false){
                status[i]=true;
            }
            else{
                status[i]=false;
            }
        }
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(status[i]==true){
                ans.push_back(i);
            }
        }
        return ans;
    }
};