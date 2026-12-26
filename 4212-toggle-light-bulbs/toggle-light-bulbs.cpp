class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mpp;
        for(int i=0; i<bulbs.size(); i++){
            mpp[bulbs[i]]++;
        }
        vector<int> ans;
        for(auto x : mpp){
            if(x.second % 2 != 0){
                ans.push_back(x.first);
            }
        }
        return ans;
    }
};