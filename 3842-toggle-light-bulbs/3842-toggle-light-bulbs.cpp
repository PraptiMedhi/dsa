class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>freq;
        for(auto x:bulbs){
            freq[x]++;
        }
        vector<int>v;
        for(auto x:freq){
            if(x.second&1){
                v.push_back(x.first);
            }
        }
        return v;
    }
};